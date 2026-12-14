// 功能：默认 llseek 实现：按 SEEK_SET/CUR/END 计算 64 位偏移，校验范围与 unsigned 标志，加锁写回 i_size/f_pos 并唤醒等待者
// 名称：default_llseek
// 地址：0xc0491998
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
default_llseek(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;

  iVar5 = *(int *)(param_1 + 0x10);
  down_write(iVar5 + 100);
  switch(param_5) {
  case 1:
    if (param_3 == 0 && param_4 == 0) {
      param_3 = *(uint *)(param_1 + 0x30);
      param_4 = *(int *)(param_1 + 0x34);
      goto LAB_c04919ee;
    }
    bVar7 = CARRY4(param_3,*(uint *)(param_1 + 0x30));
    param_3 = param_3 + *(uint *)(param_1 + 0x30);
    param_4 = param_4 + *(int *)(param_1 + 0x34) + (uint)bVar7;
    break;
  case 2:
    bVar7 = CARRY4(param_3,*(uint *)(iVar5 + 0x30));
    param_3 = param_3 + *(uint *)(iVar5 + 0x30);
    param_4 = param_4 + *(int *)(iVar5 + 0x34) + (uint)bVar7;
    break;
  case 3:
    iVar2 = *(int *)(iVar5 + 0x34);
    bVar7 = param_3 < *(uint *)(iVar5 + 0x30);
    if ((int)((param_4 - iVar2) - (uint)bVar7) < 0 ==
        (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)bVar7))) {
LAB_c0491a4e:
      param_3 = 0xfffffffa;
      param_4 = -1;
      goto LAB_c04919ee;
    }
    break;
  case 4:
    uVar3 = *(uint *)(iVar5 + 0x30);
    iVar4 = *(int *)(iVar5 + 0x34);
    bVar6 = param_3 < uVar3;
    iVar2 = param_4 - iVar4;
    bVar7 = SBORROW4(param_4,iVar4);
    iVar1 = param_4 - iVar4;
    param_3 = uVar3;
    param_4 = iVar4;
    if ((int)(iVar1 - (uint)bVar6) < 0 == (bVar7 != SBORROW4(iVar2,(uint)bVar6))) goto LAB_c0491a4e;
  }
  if ((param_4 < 0) && (-1 < *(int *)(param_1 + 0x20) << 0x12)) {
    param_3 = 0xffffffea;
    param_4 = -1;
  }
  else if (*(int *)(param_1 + 0x34) != param_4 || *(uint *)(param_1 + 0x30) != param_3) {
    *(uint *)(param_1 + 0x30) = param_3;
    *(int *)(param_1 + 0x34) = param_4;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
LAB_c04919ee:
  up_write(iVar5 + 100);
  return CONCAT44(param_4,param_3);
}
