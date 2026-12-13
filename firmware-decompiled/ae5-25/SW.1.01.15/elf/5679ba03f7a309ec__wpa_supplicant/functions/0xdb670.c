// 功能：功能未能确认；可见对 nl_socket_alloc_cb、genl_connect 的调用。
// 名称：FUN_000db670
// 地址：0xdb670
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000db670(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = nl_socket_alloc_cb();
  if (iVar1 == 0) {
    FUN_000204c8(5,"nl80211: Failed to allocate netlink callbacks (%s)",param_2);
  }
  else {
    iVar2 = genl_connect();
    if (iVar2 != 0) {
      FUN_000204c8(5,"nl80211: Failed to connect to generic netlink (%s)",param_2);
      nl_socket_free(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
