// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl_socket_alloc_cb、FUN_000204c8、callbacks、genl_connect、netlink，使用字符串 "nl80211: Failed to allocate netlink callbacks…"，根据条件分支处理，返回处理结果。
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
