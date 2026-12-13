// 功能：功能未能确认；可见对 QFontPrivate::engineForScript、VectorSignedFixedToFloat 的调用。
// 名称：underlinePos
// 地址：0x41b1328c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::underlinePos() const */

undefined4 __thiscall QFontMetricsF::underlinePos(QFontMetricsF *this)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  uVar2 = (**(code **)(*piVar1 + 0x90))();
  uVar2 = VectorSignedFixedToFloat(uVar2,0x20,6);
  return uVar2;
}
