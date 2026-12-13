// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：lengthProperty
// 地址：0x41b23a5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::lengthProperty(int) const */

QTextFormat * __thiscall QTextFormat::lengthProperty(QTextFormat *this,int param_1)

{
  QVariant aQStack_20 [20];

  if (*(int *)param_1 == 0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    FUN_41b24c70(aQStack_20);
    FUN_41b2583a(this,aQStack_20);
    ::QVariant::~QVariant(aQStack_20);
  }
  return this;
}
