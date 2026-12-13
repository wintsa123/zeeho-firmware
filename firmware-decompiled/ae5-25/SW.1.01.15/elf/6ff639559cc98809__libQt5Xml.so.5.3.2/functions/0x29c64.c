// 功能：功能未能确认；可见调用方 QXmlAttributes::append。
// 名称：FUN_00029c64
// 地址：0x29c64
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00029c64(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_00021d28();
  param_1[1] = param_2[1];
  FUN_00021d28();
  param_1[2] = param_2[2];
  FUN_00021d28();
  param_1[3] = param_2[3];
  FUN_00021d28();
  return param_1;
}
