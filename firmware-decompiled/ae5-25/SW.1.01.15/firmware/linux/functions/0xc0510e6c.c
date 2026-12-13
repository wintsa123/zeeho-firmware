// 功能：将调用转交给 crypto_unregister_alg。
// 名称：crypto_unregister_rng
// 地址：0xc0510e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_unregister_rng(int param_1)

{
  crypto_unregister_alg(param_1 + 0x40);
  return;
}
