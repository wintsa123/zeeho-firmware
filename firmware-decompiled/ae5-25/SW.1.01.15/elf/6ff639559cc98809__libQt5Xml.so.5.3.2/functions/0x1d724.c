// 功能：构造 QDomText 对象。
// 名称：QDomText
// 地址：0x1d724
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomText::QDomText(QDomTextPrivate*) */

QDomText * __thiscall QDomText::QDomText(QDomText *this,QDomTextPrivate *param_1)

{
  QDomCharacterData::QDomCharacterData
            ((QDomCharacterData *)this,(QDomCharacterDataPrivate *)param_1);
  return this;
}
