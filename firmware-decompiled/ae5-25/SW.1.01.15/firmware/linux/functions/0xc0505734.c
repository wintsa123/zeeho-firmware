// 功能：通过表中偏移 0xb0 处的函数指针转发调用。
// 名称：crypto_decompress
// 地址：0xc0505734
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_decompress(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0505740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + 0xb0))();
  return;
}
