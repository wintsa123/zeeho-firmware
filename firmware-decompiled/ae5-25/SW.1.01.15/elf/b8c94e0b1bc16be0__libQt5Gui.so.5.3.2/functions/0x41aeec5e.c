// 功能：功能未能确认；可见对 QVariant::toInt、QVariant 的调用。
// 名称：keyboardInputInterval
// 地址：0x41aeec5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::keyboardInputInterval() const */

int __thiscall QStyleHints::keyboardInputInterval(QStyleHints *this)

{
  int iVar1;
  QVariant aQStack_20 [20];

  iVar1 = *(int *)(*(int *)(this + 4) + 0x4c);
  if (iVar1 < 0) {
    FUN_41aeeab4(aQStack_20,1);
    iVar1 = ::QVariant::toInt((bool *)aQStack_20);
    ::QVariant::~QVariant(aQStack_20);
  }
  return iVar1;
}
