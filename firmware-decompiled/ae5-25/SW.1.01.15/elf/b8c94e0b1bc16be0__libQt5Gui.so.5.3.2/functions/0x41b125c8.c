// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：maxWidth
// 地址：0x41b125c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::maxWidth() const */

void __thiscall QFontMetrics::maxWidth(QFontMetrics *this)

{
  int *piVar1;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  (**(code **)(*piVar1 + 0x94))();
  FUN_41ad8038();
  return;
}
