// 功能：读取并返回 param_1 指向的值。
// 名称：wpa_ctrl_get_fd
// 地址：0x19056
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 wpa_ctrl_get_fd(undefined4 *param_1)

{
  return *param_1;
}
