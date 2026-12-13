// 功能：功能未能确认。
// 名称：s2n_connection_get_client_hello
// 地址：0x52b450
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s2n_connection_get_client_hello(int param_1)

{
  if ((*(byte *)(param_1 + 0xb76) & 0x10) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x940;
  }
  return param_1;
}
