// 功能：功能未能确认；通过 &UNK_c040a4c8 + param_3 * 8 处的函数指针间接调用。
// 名称：vfp_put_double
// 地址：0xc040a4c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_put_double(undefined4 param_1,undefined4 param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0xc040a4c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_c040a4c8 + param_3 * 8))();
  return;
}
