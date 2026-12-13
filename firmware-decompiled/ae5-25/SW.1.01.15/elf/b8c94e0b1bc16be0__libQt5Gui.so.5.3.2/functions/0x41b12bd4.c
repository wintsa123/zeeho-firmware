// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：underlinePos
// 地址：0x41b12bd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::underlinePos() const */

int __thiscall QFontMetrics::underlinePos(QFontMetrics *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar2 = (**(code **)(*piVar1 + 0x90))();
  return iVar2 + 0x20 >> 6;
}
