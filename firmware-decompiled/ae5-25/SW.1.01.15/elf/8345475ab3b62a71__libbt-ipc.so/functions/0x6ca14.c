// 功能：功能未能确认；可见对 l2cap_get_outgoing_buffer 的调用。
// 名称：rfcomm_get_outgoing_buffer
// 地址：0x6ca14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int rfcomm_get_outgoing_buffer(void)

{
  int iVar1;

  iVar1 = l2cap_get_outgoing_buffer();
  return iVar1 + 4;
}
