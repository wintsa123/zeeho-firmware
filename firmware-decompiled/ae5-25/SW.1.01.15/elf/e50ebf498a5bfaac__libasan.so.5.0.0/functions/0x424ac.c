// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：__interceptor___uflow
// 地址：0x424ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __interceptor___uflow(_IO_FILE *param_1)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000424c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015afa4)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x000424dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015afa4)(param_1);
  return iVar1;
}
