// 功能：功能未能确认。
// 名称：SSL_CTX_clear_options
// 地址：0x36690
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_clear_options(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & ~param_2;
  return;
}
