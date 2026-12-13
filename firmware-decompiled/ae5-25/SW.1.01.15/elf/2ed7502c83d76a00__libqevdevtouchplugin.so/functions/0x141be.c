// 功能：功能未能确认；可见对 QHashData::nextNode 的调用。
// 名称：FUN_000141be
// 地址：0x141be
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000141be(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = QHashData::nextNode((Node *)*param_1);
  *param_1 = uVar1;
  return param_1;
}
