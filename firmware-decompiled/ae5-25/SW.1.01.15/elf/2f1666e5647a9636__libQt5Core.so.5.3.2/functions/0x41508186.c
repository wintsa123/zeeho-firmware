// 功能：功能未能确认；函数体调用了 FUN_41507f8c、FUN_415080f2。
// 名称：FUN_41508186
// 地址：0x41508186
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41508186(undefined4 *param_1,undefined4 param_2)

{
  FUN_41507f8c(*param_1,param_1 + 2,param_1 + 1,param_2);
  FUN_415080f2(param_1,param_1);
  param_1[0xb] = 0x7fffffff;
  return;
}
