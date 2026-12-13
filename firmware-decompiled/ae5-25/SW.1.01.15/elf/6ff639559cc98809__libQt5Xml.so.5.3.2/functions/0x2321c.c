// 功能：构造 QXmlParseException 对象。
// 名称：QXmlParseException
// 地址：0x2321c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlParseException::QXmlParseException(QString const&, int, int, QString const&, QString const&)
    */

QXmlParseException * __thiscall
QXmlParseException::QXmlParseException
          (QXmlParseException *this,QString *param_1,int param_2,int param_3,QString *param_4,
          QString *param_5)

{
  QString *this_00;
  int iVar1;

  this_00 = operator_new(0x14);
  *(undefined4 *)(this_00 + 4) = 0xffffffff;
  *(undefined4 *)(this_00 + 8) = 0xffffffff;
  *(undefined4 **)this_00 = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0x10) = &QArrayData::shared_null;
  *(QString **)this = this_00;
  QString::operator=(this_00,param_1);
  iVar1 = *(int *)this;
  *(int *)(iVar1 + 4) = param_2;
  *(int *)(iVar1 + 8) = param_3;
  QString::operator=((QString *)(iVar1 + 0xc),param_4);
  QString::operator=((QString *)(*(int *)this + 0x10),param_5);
  return this;
}
