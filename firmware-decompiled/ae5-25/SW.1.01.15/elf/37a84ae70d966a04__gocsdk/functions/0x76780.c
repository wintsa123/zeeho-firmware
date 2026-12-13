// 功能：功能未能确认；可见返回表达式 param_1 + 0x24。
// 名称：FUN_00076780
// 地址：0x76780
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_00076780(undefined1 *param_1)

{
  FUN_0007670c();
  *param_1 = 0;
  return param_1 + 0x24;
}
