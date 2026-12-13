// 功能：功能未能确认；可见对 ensureInitialized 的调用。
// 名称：instance
// 地址：0x41b02d50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconLoader::instance() */

undefined4 QIconLoader::instance(void)

{
  QIconLoader *this;
  undefined4 uVar1;

  if (DAT_41bfab8c < -1) {
    this = (QIconLoader *)0x0;
  }
  else {
    this = (QIconLoader *)FUN_41b0295c();
  }
  ensureInitialized(this);
  if (DAT_41bfab8c < -1) {
    return 0;
  }
  uVar1 = FUN_41b0295c();
  return uVar1;
}
