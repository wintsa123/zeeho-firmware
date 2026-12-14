// 功能：在指定协议族注册 xt match：按 family 加锁，把 match 插入该协议族 matches 链表（+0xc 处表头）并返回 0。
// 名称：xt_register_match
// 地址：0xc064d298
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 xt_register_match(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (uint)*(byte *)((int)param_1 + 0x46) * 0x1c;
  mutex_lock(_DAT_c084d0cc + iVar2);
  iVar2 = iVar2 + _DAT_c084d0cc;
  iVar1 = *(int *)(iVar2 + 0xc);
  *(int **)(iVar1 + 4) = param_1;
  *param_1 = iVar1;
  param_1[1] = iVar2 + 0xc;
  *(int **)(iVar2 + 0xc) = param_1;
  mutex_unlock(iVar2);
  return 0;
}
