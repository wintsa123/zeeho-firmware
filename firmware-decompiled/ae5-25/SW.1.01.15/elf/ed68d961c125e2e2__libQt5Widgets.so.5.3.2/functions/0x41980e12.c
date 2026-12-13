// 功能：功能未能确认；可见对 QGridLayoutItem::setStretchFactor 的调用。
// 名称：FUN_41980e12
// 地址：0x41980e12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980e12(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_41980e90();
  if (iVar1 == 0) {
    return;
  }
  QGridLayoutItem::setStretchFactor(iVar1,param_3,param_4,param_4);
  return;
}
