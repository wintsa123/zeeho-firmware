// 功能：将调用转交给 nl_send_auto，不传入参数。
// 名称：nl_send_auto_complete
// 地址：0x1d6c0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_send_auto_complete(void)

{
  nl_send_auto();
  return;
}
