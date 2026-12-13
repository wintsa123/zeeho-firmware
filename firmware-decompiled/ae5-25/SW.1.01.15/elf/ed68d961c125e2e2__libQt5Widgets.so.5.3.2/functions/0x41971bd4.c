// 功能：功能未能确认；可见对 QHashData::firstNode 的调用。
// 名称：FUN_41971bd4
// 地址：0x41971bd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41971bd4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  FUN_41890562(param_2);
  uVar1 = QHashData::firstNode((QHashData *)*param_2);
  *param_1 = uVar1;
  return param_1;
}
