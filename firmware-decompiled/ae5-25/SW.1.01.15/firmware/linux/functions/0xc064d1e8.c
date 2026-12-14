// 功能：从协议族 targets 链表注销 xt target：按 family 加锁，list_del 摘链并写毒值 0x100/0x200。
// 名称：xt_unregister_target
// 地址：0xc064d1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xt_unregister_target(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = (uint)*(byte *)((int)param_1 + 0x46) * 0x1c;
  mutex_lock(_DAT_c084d0cc + iVar4);
  iVar1 = _DAT_c084d0cc;
  iVar2 = *param_1;
  piVar3 = (int *)param_1[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  mutex_unlock(iVar1 + iVar4,0x200,iVar2,param_4);
  return;
}
