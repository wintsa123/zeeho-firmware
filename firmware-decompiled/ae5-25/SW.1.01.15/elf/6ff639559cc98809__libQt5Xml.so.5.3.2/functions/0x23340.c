// 功能：功能未能确认；可见对 QString::indexOf、QString::left 的调用。
// 名称：splitName
// 地址：0x23340
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::splitName(QString const&, QString&, QString&) const */

void __thiscall
QXmlNamespaceSupport::splitName
          (QXmlNamespaceSupport *this,QString *param_1,QString *param_2,QString *param_3)

{
  QString *pQVar1;
  QString *local_1c;

  local_1c = param_1;
  QString::indexOf(param_1,0x3a,0,1,this);
  QString::left((int)&local_1c);
  pQVar1 = *(QString **)param_2;
  *(QString **)param_2 = local_1c;
  local_1c = pQVar1;
  FUN_00021dbe(&local_1c);
  QString::mid((int)&local_1c,(int)param_1);
  pQVar1 = *(QString **)param_3;
  *(QString **)param_3 = local_1c;
  local_1c = pQVar1;
  FUN_00021dbe(&local_1c);
  return;
}
