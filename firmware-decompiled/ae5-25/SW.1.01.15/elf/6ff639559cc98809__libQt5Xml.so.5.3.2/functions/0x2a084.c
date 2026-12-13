// 功能：功能未能确认；函数体调用了 FUN_00021d28。
// 名称：FUN_0002a084
// 地址：0x2a084
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a084(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_00021d28();
  param_1[1] = param_2[1];
  FUN_00021d28();
  param_1[2] = param_2[2];
  return param_1;
}
