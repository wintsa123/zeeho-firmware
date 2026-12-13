// 功能：功能未能确认。
// 名称：SSL_set_options
// 地址：0x36680
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_options(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x4e8) = *(uint *)(param_1 + 0x4e8) | param_2;
  return;
}
