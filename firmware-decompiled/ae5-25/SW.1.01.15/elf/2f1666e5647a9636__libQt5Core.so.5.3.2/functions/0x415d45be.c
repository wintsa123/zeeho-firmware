// 功能：功能未能确认；可见对 QXmlStreamAttribute::QXmlStreamAttribute、QXmlStreamAttribute 的调用。
// 名称：append
// 地址：0x415d45be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamAttributes::append(QString const&, QString const&, QString const&) */

void __thiscall
QXmlStreamAttributes::append
          (QXmlStreamAttributes *this,QString *param_1,QString *param_2,QString *param_3)

{
  QXmlStreamAttribute aQStack_48 [60];

  QXmlStreamAttribute::QXmlStreamAttribute(aQStack_48,param_1,param_2,param_3);
  FUN_415d8d4c(this,aQStack_48);
  QXmlStreamAttribute::~QXmlStreamAttribute(aQStack_48);
  return;
}
