// 功能：功能未能确认；可见对 QHashData::firstNode 的调用。
// 名称：FUN_415c5ff0
// 地址：0x415c5ff0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c5ff0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = QHashData::firstNode((QHashData *)*param_2);
  *param_1 = uVar1;
  return param_1;
}
