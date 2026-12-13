// 功能：功能未能确认；可见对 QHashData::firstNode 的调用。
// 名称：FUN_418e779e
// 地址：0x418e779e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e779e(undefined4 *param_1)

{
  undefined4 uVar1;
  QHashData *this;

  FUN_418e777c();
  this = (QHashData *)*param_1;
  param_1[1] = 0;
  uVar1 = QHashData::firstNode(this);
  param_1[2] = uVar1;
  param_1[3] = this;
  return param_1;
}
