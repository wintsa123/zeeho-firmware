// 功能：功能未能确认；可见对 QLocale::QLocale 的调用。
// 名称：locale
// 地址：0x41adac4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::locale() const */

QPlatformInputContext * __thiscall QPlatformInputContext::locale(QPlatformInputContext *this)

{
  int iVar1;

  iVar1 = FUN_41aeb148();
  QLocale::QLocale((QLocale *)this,(QLocale *)(iVar1 + 0x40));
  return this;
}
