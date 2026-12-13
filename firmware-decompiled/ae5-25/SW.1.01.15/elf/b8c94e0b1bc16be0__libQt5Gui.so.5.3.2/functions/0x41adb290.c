// 功能：构造 QPlatformScreen 对象。
// 名称：QPlatformScreen
// 地址：0x41adb290
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::QPlatformScreen() */

QPlatformScreen * __thiscall QPlatformScreen::QPlatformScreen(QPlatformScreen *this)

{
  undefined4 *puVar1;

  *(undefined **)this = &DAT_41bf0d38;
  puVar1 = operator_new(4);
  *(undefined4 **)(this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}
