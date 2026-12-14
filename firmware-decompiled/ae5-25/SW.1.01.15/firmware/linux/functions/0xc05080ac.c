// 功能：调用底层 skcipher 算法的 exit 回调（相对偏移 -0x30）释放 tfm 私有上下文。
// 名称：crypto_skcipher_exit_tfm
// 地址：0xc05080ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_skcipher_exit_tfm(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05080b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + -0x30))(param_1 + -0x40);
  return;
}
