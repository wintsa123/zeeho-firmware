// 功能：功能未能确认；可见对 nl_cb_alloc、nl_cb_put 的调用。
// 名称：nl_socket_alloc
// 地址：0x1e048
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_socket_alloc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = nl_cb_alloc(DAT_000354b0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0001dd9c();
    nl_cb_put(iVar1);
  }
  return uVar2;
}
