// 功能：功能未能确认；可见对 QVariant::toChar、QVariant 的调用。
// 名称：passwordMaskCharacter
// 地址：0x41aeed2e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::passwordMaskCharacter() const */

undefined4 QStyleHints::passwordMaskCharacter(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  FUN_41aeeab4(aQStack_20,0x1b,0xc);
  uVar1 = ::QVariant::toChar();
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
