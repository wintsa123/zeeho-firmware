// 功能：功能未能确认；可见对 epoll_ctl、close 的调用。
// 名称：FUN_00012ee0
// 地址：0x12ee0
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_00012ee0(int param_1)

{
  epoll_ctl(DAT_000241ec,2,param_1,(epoll_event *)0x0);
  epoll_ctl(DAT_000241ec,2,DAT_000241e8,(epoll_event *)0x0);
  close(DAT_000241e8);
  close(DAT_000241ec);
  DAT_000241e8 = 0xffffffff;
  DAT_000241ec = 0xffffffff;
  return 0xffffffff;
}
