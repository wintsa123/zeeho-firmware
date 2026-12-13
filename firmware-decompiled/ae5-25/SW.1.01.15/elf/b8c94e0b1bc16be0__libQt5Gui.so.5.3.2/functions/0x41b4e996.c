// 功能：QStaticText：设置 文本。
// 名称：setText
// 地址：0x41b4e996
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::setText(QString const&) */

void __thiscall QStaticText::setText(QStaticText *this,QString *param_1)

{
  detach(this);
  QString::operator=((QString *)(*(int *)this + 4),param_1);
  *(byte *)(*(int *)this + 0x78) = *(byte *)(*(int *)this + 0x78) | 1;
  return;
}
