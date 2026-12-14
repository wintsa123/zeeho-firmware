// 功能：实现 instance：处理相关业务逻辑；调用 QIconLoader::instance、FUN_41b0295c、ensureInitialized，操作全局量 DAT_41bfab8c，根据条件分支处理，返回处理结果。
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
