// 功能：功能未能确认；可见对 pm_clk_resume、pm_generic_runtime_resume 的调用。
// 名称：pm_clk_runtime_resume
// 地址：0xc058b994
// 组件：Linux
// 反编译器：Ghidra 12.2

int pm_clk_runtime_resume
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;

  uVar2 = pm_clk_resume();
  if ((int)uVar2 == 0) {
    iVar1 = pm_generic_runtime_resume(param_1,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,param_4);
    return iVar1;
  }
  dev_err(param_1,"failed to resume clock\n");
  return (int)uVar2;
}
