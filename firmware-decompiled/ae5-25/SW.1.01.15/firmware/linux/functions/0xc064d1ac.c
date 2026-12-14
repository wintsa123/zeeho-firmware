// 功能：在指定协议族注册 xt target：按 target 的 family 字段（+0x46）加对应 xt 互斥锁，把 target 插入该协议族 targets 链表并返回 0。
// 名称：xt_register_target
// 地址：0xc064d1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 xt_register_target(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (uint)*(byte *)((int)param_1 + 0x46) * 0x1c;
  mutex_lock(_DAT_c084d0cc + iVar2);
  iVar2 = iVar2 + _DAT_c084d0cc;
  iVar1 = *(int *)(iVar2 + 0x14);
  *(int **)(iVar1 + 4) = param_1;
  *param_1 = iVar1;
  param_1[1] = iVar2 + 0x14;
  *(int **)(iVar2 + 0x14) = param_1;
  mutex_unlock(iVar2);
  return 0;
}
