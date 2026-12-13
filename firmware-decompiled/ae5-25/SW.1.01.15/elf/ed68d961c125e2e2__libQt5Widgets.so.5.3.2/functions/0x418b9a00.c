// 功能：功能未能确认；函数体调用了 FUN_4186dff2、FUN_41873a58。
// 名称：FUN_418b9a00
// 地址：0x418b9a00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b9a00(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_4186dff2();
  FUN_41873a58(param_1 + 1,param_2 + 1);
  FUN_418b7524(param_1 + 2,param_2 + 2);
  FUN_418b75c8(param_1 + 3,param_2 + 3);
  param_1[4] = param_2[4];
  return param_1;
}
