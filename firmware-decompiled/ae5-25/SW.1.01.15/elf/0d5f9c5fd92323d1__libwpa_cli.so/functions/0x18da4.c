// 功能：将调用转交给 wpa_ctrl_open2。
// 名称：wpa_ctrl_open
// 地址：0x18da4
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_ctrl_open(undefined4 param_1)

{
  wpa_ctrl_open2(param_1,0);
  return;
}
