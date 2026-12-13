// 功能：构造 QStaticText 对象。
// 名称：QStaticText
// 地址：0x41b4e854
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::QStaticText() */

QStaticText * __thiscall QStaticText::QStaticText(QStaticText *this)

{
  void *pvVar1;

  pvVar1 = operator_new(0x7c);
  FUN_41b4e6f4();
  *(void **)this = pvVar1;
  FUN_41aefe48(pvVar1);
  return this;
}
