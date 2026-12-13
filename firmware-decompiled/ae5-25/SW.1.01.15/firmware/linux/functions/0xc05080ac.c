// 功能：功能未能确认；可见函数指针操作。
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
