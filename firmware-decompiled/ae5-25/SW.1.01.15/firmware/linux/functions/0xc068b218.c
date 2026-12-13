// 功能：功能未能确认；可见对 __xfrm_policy_unlink、__local_bh_enable_ip 的调用。
// 名称：xfrm_policy_delete
// 地址：0xc068b218
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_policy_delete(void)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = __xfrm_policy_unlink();
  __local_bh_enable_ip(xfrm_policy_delete,0x200);
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  xfrm_policy_kill(iVar1);
  return 0;
}
