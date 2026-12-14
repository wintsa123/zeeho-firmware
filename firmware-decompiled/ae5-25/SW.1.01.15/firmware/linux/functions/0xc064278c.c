// 功能：把 htb 类加入等待红黑树：计算类的唤醒时间戳（当前 jiffies 加上事件时间，保存到类+0x110 64 位字段，等于当前时间时至少加 1 tick），更新该优先级的最小事件时间，再按时间戳插入 qdisc 对应的每优先级等待红黑树并着色平衡。
// 名称：htb_add_to_wait_tree
// 地址：0xc064278c
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_add_to_wait_tree(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  uVar4 = param_3 + *(uint *)(param_1 + 0x88);
  iVar1 = *(int *)(param_2 + 0x5c);
  param_4 = param_4 + *(int *)(param_1 + 0x8c) + (uint)CARRY4(param_3,*(uint *)(param_1 + 0x88));
  *(uint *)(param_2 + 0x110) = uVar4;
  *(int *)(param_2 + 0x114) = param_4;
  if (param_4 == *(int *)(param_1 + 0x8c) && uVar4 == *(uint *)(param_1 + 0x88)) {
    bVar6 = 0xfffffffe < uVar4;
    uVar4 = uVar4 + 1;
    param_4 = param_4 + (uint)bVar6;
    *(uint *)(param_2 + 0x110) = uVar4;
    *(int *)(param_2 + 0x114) = param_4;
  }
  iVar5 = param_1 + iVar1 * 8;
  iVar3 = *(int *)(iVar5 + 0xd4);
  bVar6 = uVar4 < *(uint *)(iVar5 + 0xd0);
  if ((int)((param_4 - iVar3) - (uint)bVar6) < 0 !=
      (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)bVar6))) {
    *(uint *)(iVar5 + 0xd0) = uVar4;
    *(int *)(iVar5 + 0xd4) = param_4;
  }
  iVar1 = iVar1 * 100;
  piVar2 = (int *)(iVar1 + 0x130 + param_1);
  iVar1 = *(int *)(param_1 + iVar1 + 0x130);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_2 + 0x114);
    while( true ) {
      iVar5 = *(int *)(iVar1 + -0xc);
      piVar2 = (int *)(iVar1 + 8);
      bVar6 = *(uint *)(param_2 + 0x110) < *(uint *)(iVar1 + -0x10);
      if ((int)((iVar3 - iVar5) - (uint)bVar6) < 0 ==
          (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar6))) {
        piVar2 = (int *)(iVar1 + 4);
      }
      if (*piVar2 == 0) break;
      iVar1 = *piVar2;
    }
  }
  *(int *)(param_2 + 0x120) = iVar1;
  *(undefined4 *)(param_2 + 0x124) = 0;
  *(undefined4 *)(param_2 + 0x128) = 0;
  *piVar2 = param_2 + 0x120;
  rb_insert_color(param_2 + 0x120,*(int *)(param_2 + 0x5c) * 100 + param_1 + 0x130);
  return;
}
