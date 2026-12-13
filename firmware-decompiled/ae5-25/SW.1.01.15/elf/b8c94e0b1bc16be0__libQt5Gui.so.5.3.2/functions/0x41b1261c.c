// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：averageCharWidth
// 地址：0x41b1261c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::averageCharWidth() const */

int __thiscall QFontMetrics::averageCharWidth(QFontMetrics *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar2 = (**(code **)(*piVar1 + 0x88))();
  return iVar2 + 0x20 >> 6;
}
