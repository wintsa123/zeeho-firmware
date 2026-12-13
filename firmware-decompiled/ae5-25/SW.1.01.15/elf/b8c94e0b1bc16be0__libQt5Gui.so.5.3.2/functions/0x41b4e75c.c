// 功能：构造 QStaticText 对象。
// 名称：QStaticText
// 地址：0x41b4e75c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::QStaticText(QString const&) */

QStaticText * __thiscall QStaticText::QStaticText(QStaticText *this,QString *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x7c);
  FUN_41b4e6f4();
  *(void **)this = pvVar1;
  FUN_41aefe48(pvVar1);
  QString::operator=((QString *)(*(int *)this + 4),param_1);
  *(byte *)(*(int *)this + 0x78) = *(byte *)(*(int *)this + 0x78) | 1;
  return this;
}
