// 功能：将调用转交给 seq_puts。
// 名称：crypto_akcipher_show
// 地址：0xc050969c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_akcipher_show(undefined4 param_1)

{
  seq_puts(param_1,"type         : akcipher\n");
  return;
}
