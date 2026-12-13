// 功能：功能未能确认；可见对 QGridLayoutEngine::invalidate 的调用。
// 名称：FUN_41980dec
// 地址：0x41980dec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980dec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_41980e90();
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x1c) = param_3;
  QGridLayoutEngine::invalidate();
  return;
}
