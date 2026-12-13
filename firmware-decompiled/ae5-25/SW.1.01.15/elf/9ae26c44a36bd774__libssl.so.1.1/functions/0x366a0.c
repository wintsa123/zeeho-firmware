// 功能：功能未能确认。
// 名称：SSL_clear_options
// 地址：0x366a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_clear_options(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x4e8) = *(uint *)(param_1 + 0x4e8) & ~param_2;
  return;
}
