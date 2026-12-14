// 功能：清空某组播组在所有 netlink socket 上的订阅位：遍历协议表 socket 链表，调用 netlink_update_socket_mc 逐 socket 清除该组并更新订阅计数与 listeners。
// 名称：__netlink_clear_multicast_users
// 地址：0xc06486c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __netlink_clear_multicast_users(int param_1,undefined4 param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)((uint)*(byte *)(param_1 + 0xe1) * 0x8c + DAT_c0801960 + 100);
      (piVar1 != (int *)0x0 && (piVar1 + -6 != (int *)0x0)); piVar1 = (int *)*piVar1) {
    netlink_update_socket_mc(piVar1 + -6,param_2,0);
  }
  return;
}
