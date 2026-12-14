// 功能：实现 usbmuxd_recv_timeout：执行同步、等待或加解锁操作；调用 socket_receive_timeout，根据条件分支处理，返回处理结果。
// 名称：usbmuxd_recv_timeout
// 地址：0x13260
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_recv_timeout(void)

{
  int iVar1;
  int iVar2;
  int *in_r3;

  iVar1 = socket_receive_timeout();
  if (iVar1 < 0) {
    iVar2 = iVar1;
    iVar1 = 0;
  }
  else {
    iVar2 = 0;
  }
  *in_r3 = iVar1;
  return iVar2;
}
