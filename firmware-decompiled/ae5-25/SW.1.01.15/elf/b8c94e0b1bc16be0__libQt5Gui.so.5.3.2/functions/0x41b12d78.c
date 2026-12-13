// 功能：功能未能确认；可见对 QFontPrivate::engineForScript、VectorSignedFixedToFloat 的调用。
// 名称：averageCharWidth
// 地址：0x41b12d78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::averageCharWidth() const */

undefined4 __thiscall QFontMetricsF::averageCharWidth(QFontMetricsF *this)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  uVar2 = (**(code **)(*piVar1 + 0x88))();
  uVar2 = VectorSignedFixedToFloat(uVar2,0x20,6);
  return uVar2;
}
