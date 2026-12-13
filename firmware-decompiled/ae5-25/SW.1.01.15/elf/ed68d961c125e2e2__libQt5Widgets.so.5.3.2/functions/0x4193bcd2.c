// 功能：功能未能确认；可见对 QMapNodeBase::previousNode 的调用。
// 名称：FUN_4193bcd2
// 地址：0x4193bcd2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4193bcd2(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = QMapNodeBase::previousNode();
  *param_1 = uVar1;
  return param_1;
}
