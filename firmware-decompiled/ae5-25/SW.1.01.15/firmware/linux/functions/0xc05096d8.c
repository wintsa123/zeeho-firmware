// 功能：将调用转交给 crypto_unregister_alg。
// 名称：crypto_unregister_akcipher
// 地址：0xc05096d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_unregister_akcipher(int param_1)

{
  crypto_unregister_alg(param_1 + 0x40);
  return;
}
