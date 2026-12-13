// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：lineWidth
// 地址：0x41b12c14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::lineWidth() const */

int __thiscall QFontMetrics::lineWidth(QFontMetrics *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar2 = (**(code **)(*piVar1 + 0x8c))();
  return iVar2 + 0x20 >> 6;
}
