// 功能：功能未能确认；可见对 QGridLayoutItem::stretchFactor 的调用。
// 名称：FUN_41980e2c
// 地址：0x41980e2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980e2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_41980e90();
  if (iVar1 == 0) {
    return;
  }
  QGridLayoutItem::stretchFactor(iVar1,param_3);
  return;
}
