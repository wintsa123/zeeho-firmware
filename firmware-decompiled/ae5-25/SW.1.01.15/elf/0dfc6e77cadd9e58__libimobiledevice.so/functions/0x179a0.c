// 功能：将 param_1 写入 DAT_0003ab04。
// 名称：socket_set_verbose
// 地址：0x179a0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void socket_set_verbose(undefined4 param_1)

{
  DAT_0003ab04 = param_1;
  return;
}
