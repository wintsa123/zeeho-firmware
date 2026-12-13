// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0000d868
// 地址：0xd868
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000d868(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;

  software_interrupt(0);
  if (param_2 < 0xfffff001) {
    return param_2;
  }
  piVar1 = (int *)FUN_00009138(-param_2,param_3,param_4,param_5);
  *piVar1 = -param_2;
  return 0xffffffff;
}
