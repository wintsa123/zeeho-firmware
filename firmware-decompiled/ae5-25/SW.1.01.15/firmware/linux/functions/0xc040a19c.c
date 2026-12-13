// 功能：功能未能确认；通过 &UNK_c040a1a4 + param_1 * 8 处的函数指针间接调用。
// 名称：vfp_get_float
// 地址：0xc040a19c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_get_float(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc040a1a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_c040a1a4 + param_1 * 8))();
  return;
}
