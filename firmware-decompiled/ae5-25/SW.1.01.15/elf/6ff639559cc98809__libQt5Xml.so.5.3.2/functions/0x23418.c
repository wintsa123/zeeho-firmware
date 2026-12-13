// 功能：功能未能确认；函数体调用了 FUN_00021b1a、FUN_00021b64。
// 名称：type
// 地址：0x23418
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::type(QString const&, QString const&) const */

QXmlAttributes * __thiscall
QXmlAttributes::type(QXmlAttributes *this,QString *param_1,QString *param_2)

{
  QXmlAttributes *local_18;
  QString *pQStack_14;
  QString *pQStack_10;

  local_18 = this;
  pQStack_14 = param_1;
  pQStack_10 = param_2;
  FUN_00021b1a(&local_18,"CDATA");
  FUN_00021b64(this,local_18,pQStack_14);
  return this;
}
