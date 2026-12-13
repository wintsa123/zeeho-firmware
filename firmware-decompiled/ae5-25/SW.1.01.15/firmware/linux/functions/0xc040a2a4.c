// 功能：功能未能确认；通过 &UNK_c040a2ac + param_2 * 8 处的函数指针间接调用。
// 名称：vfp_put_float
// 地址：0xc040a2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_put_float(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc040a2aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_c040a2ac + param_2 * 8))();
  return;
}
