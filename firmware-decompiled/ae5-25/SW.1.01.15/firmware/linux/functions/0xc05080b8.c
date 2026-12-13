// 功能：功能未能确认；通过 param_1 + -0x80 处的函数指针间接调用。
// 名称：crypto_skcipher_free_instance
// 地址：0xc05080b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_skcipher_free_instance(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05080c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + -0x80))(param_1 + -0x80);
  return;
}
