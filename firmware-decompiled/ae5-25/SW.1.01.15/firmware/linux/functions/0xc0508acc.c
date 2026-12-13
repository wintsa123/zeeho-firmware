// 功能：将调用转交给 crypto_ahash_op。
// 名称：crypto_ahash_finup
// 地址：0xc0508acc
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_ahash_finup(int param_1)

{
  crypto_ahash_op(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x34));
  return;
}
