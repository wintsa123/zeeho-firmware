// 功能：功能未能确认；函数体调用了 FUN_4191156e、FUN_418d76c4。
// 名称：FUN_418e4a86
// 地址：0x418e4a86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e4a86(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  FUN_4191156e(param_1 + 5);
  FUN_418d76c4(param_1 + 0x2b,param_2);
  param_1[4] = param_2;
  return param_1;
}
