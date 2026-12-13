// 功能：功能未能确认；可见对 QFontPrivate::engineForScript、VectorSignedFixedToFloat 的调用。
// 名称：lineWidth
// 地址：0x41b132c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::lineWidth() const */

undefined4 __thiscall QFontMetricsF::lineWidth(QFontMetricsF *this)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  uVar2 = (**(code **)(*piVar1 + 0x8c))();
  uVar2 = VectorSignedFixedToFloat(uVar2,0x20,6);
  return uVar2;
}
