// 功能：按强/弱引用类型增加 binder_ref 计数：维护 node 引用计数与链表，处理上下文管理器节点的特殊引用，计数非法时返回 -EINVAL。
// 名称：binder_inc_ref
// 地址：0xc06111e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_inc_ref(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;

  if (param_2 == 0) {
    uVar1 = binder_inc_ref_part_0(param_1,param_3);
    return uVar1;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x28);
    if (param_3 != 0) {
      puVar3[9] = puVar3[9] + 1;
      if (-1 < (int)((uint)*(byte *)(puVar3 + 0xe) << 0x1f)) {
        piVar5 = (int *)puVar3[2];
        puVar4 = puVar3 + 1;
        iVar2 = puVar3[1];
        *(int **)(iVar2 + 4) = piVar5;
        *piVar5 = iVar2;
        puVar3[1] = puVar4;
        puVar3[2] = puVar4;
        piVar5 = *(int **)(param_3 + 4);
        *(undefined4 **)(param_3 + 4) = puVar4;
        puVar3[1] = param_3;
        puVar3[2] = piVar5;
        *piVar5 = (int)puVar4;
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      return 0;
    }
    if (puVar3[9] == 0) {
      puVar4 = _DAT_c084bd5c;
      if (puVar3 == _DAT_c084bd5c) {
        puVar4 = (undefined4 *)(uint)*(byte *)(puVar3 + 0xe);
        if ((int)puVar4 << 0x1f < 0) {
          puVar3[9] = 1;
          iVar2 = *(int *)(param_1 + 0x30);
          goto LAB_c06111f2;
        }
      }
      printk(&DAT_c078234c,*puVar3,puVar4,param_1,param_4);
      return 0xffffffea;
    }
    puVar3[9] = puVar3[9] + 1;
    iVar2 = *(int *)(param_1 + 0x30);
  }
LAB_c06111f2:
  *(int *)(param_1 + 0x30) = iVar2 + 1;
  return 0;
}
