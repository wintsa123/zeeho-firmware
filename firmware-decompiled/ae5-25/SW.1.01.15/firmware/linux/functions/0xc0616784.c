// 功能：功能未能确认；可见对 sock_release 的调用。
// 名称：sock_close
// 地址：0xc0616784
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_close(int param_1)

{
  sock_release(param_1 + -0x20);
  return 0;
}
