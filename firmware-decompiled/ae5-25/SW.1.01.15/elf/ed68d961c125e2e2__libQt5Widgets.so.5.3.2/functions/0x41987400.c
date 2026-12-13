// 功能：功能未能确认；可见对 QHashData::nextNode 的调用。
// 名称：FUN_41987400
// 地址：0x41987400
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41987400(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = QHashData::nextNode((Node *)*param_1);
  *param_1 = uVar1;
  return param_1;
}
