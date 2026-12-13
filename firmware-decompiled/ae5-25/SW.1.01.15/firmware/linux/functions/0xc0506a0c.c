// 功能：功能未能确认；可见函数指针操作。
// 名称：crypto_aead_exit_tfm
// 地址：0xc0506a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_aead_exit_tfm(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0506a16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + -0x2c))(param_1 + -0x40);
  return;
}
