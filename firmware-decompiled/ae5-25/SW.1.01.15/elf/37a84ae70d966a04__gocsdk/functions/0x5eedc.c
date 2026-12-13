// 功能：功能未能确认；函数体调用了 FUN_0005ed80。
// 名称：FUN_0005eedc
// 地址：0x5eedc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005eedc(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0005ed80(*param_1,param_1[1]);
  param_1[1] = *param_1;
  return;
}
