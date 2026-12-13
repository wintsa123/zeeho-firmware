// 功能：功能未能确认。
// 名称：sreset_set_wifi_error_status
// 地址：0x600e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sreset_set_wifi_error_status(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0xa345) = param_2;
  return;
}
