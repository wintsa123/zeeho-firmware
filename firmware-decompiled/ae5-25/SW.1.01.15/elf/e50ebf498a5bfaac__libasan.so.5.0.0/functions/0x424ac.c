// 功能：实现 __interceptor___uflow：处理相关业务逻辑；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015afa4，根据条件分支处理，返回处理结果。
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
