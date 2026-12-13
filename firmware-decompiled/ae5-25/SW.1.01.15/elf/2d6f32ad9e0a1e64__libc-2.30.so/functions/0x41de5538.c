// 功能：功能未能确认；可见对 getgroups 的调用。
// 名称：group_member
// 地址：0x41de5538
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int group_member(__gid_t __gid)

{
  int iVar1;
  int __size;
  __gid_t *p_Var2;
  bool bVar3;
  undefined1 auStack_18 [4];

  p_Var2 = (__gid_t *)auStack_18;
  __size = 0x10000;
  do {
    p_Var2 = p_Var2 + -__size;
    iVar1 = getgroups(__size,p_Var2);
    bVar3 = __size == iVar1;
    __size = __size << 1;
  } while (bVar3);
  p_Var2 = p_Var2 + iVar1;
  do {
    if (iVar1 < 1) {
      return 0;
    }
    p_Var2 = p_Var2 + -1;
    iVar1 = iVar1 + -1;
  } while (*p_Var2 != __gid);
  return 1;
}
