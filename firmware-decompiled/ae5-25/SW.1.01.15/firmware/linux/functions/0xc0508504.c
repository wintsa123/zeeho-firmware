// 功能：将调用转交给 aead_geniv_free。
// 名称：echainiv_free
// 地址：0xc0508504
// 组件：Linux
// 反编译器：Ghidra 12.2

void echainiv_free(int param_1)

{
  aead_geniv_free(param_1 + -0x80);
  return;
}
