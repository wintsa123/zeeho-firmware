// 功能：注销并释放 xt 表：持协议族锁从表链表摘除并写毒值，取回其私有 entries 表指针，解锁后 kfree 表结构并返回旧表指针供调用者释放。
// 名称：xt_unregister_table
// 地址：0xc064d83c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int xt_unregister_table(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  mutex_lock(_DAT_c084d0cc + (uint)*(byte *)(param_1 + 5) * 0x1c);
  iVar1 = _DAT_c084d0cc;
  iVar2 = *param_1;
  piVar3 = (int *)param_1[1];
  iVar4 = param_1[3];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  mutex_unlock(iVar1 + (uint)*(byte *)(param_1 + 5) * 0x1c);
  kfree(param_1);
  return iVar4;
}
