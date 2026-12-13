// 功能：功能未能确认；可见对 QTextFormat::hasProperty、QTextFormat::doubleProperty 的调用。
// 名称：topMargin
// 地址：0x41b230de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrameFormat::topMargin() const */

void __thiscall QTextFrameFormat::topMargin(QTextFrameFormat *this)

{
  int iVar1;

  iVar1 = QTextFormat::hasProperty((int)this);
  if (iVar1 == 0) {
    iVar1 = 0x4001;
  }
  else {
    iVar1 = 0x4005;
  }
  QTextFormat::doubleProperty((QTextFormat *)this,iVar1);
  return;
}
