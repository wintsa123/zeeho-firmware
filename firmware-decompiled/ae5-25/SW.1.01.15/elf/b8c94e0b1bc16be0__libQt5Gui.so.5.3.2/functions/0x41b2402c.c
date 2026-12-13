// 功能：功能未能确认；可见对 QTextFormat::properties、QMapNodeBase::previousNode 的调用。
// 名称：operator<<
// 地址：0x41b2402c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTextFormat const&) */

QDataStream * operator<<(QDataStream *param_1,QTextFormat *param_2)

{
  QDataStream *this;
  QDataStream *pQVar1;
  QTextFormat *pQVar2;
  QTextFormat *pQVar3;
  QTextFormat *local_1c;

  local_1c = param_2;
  this = (QDataStream *)QDataStream::operator<<(param_1,*(int *)(param_2 + 4));
  QTextFormat::properties();
  QDataStream::operator<<(this,*(int *)(local_1c + 4));
  pQVar2 = local_1c + 8;
  if (*(int *)(local_1c + 0xc) != 0) {
    pQVar3 = *(QTextFormat **)(local_1c + 0x14);
    while (pQVar2 != pQVar3) {
      pQVar2 = (QTextFormat *)QMapNodeBase::previousNode();
      pQVar1 = (QDataStream *)QDataStream::operator<<(this,*(int *)(pQVar2 + 0xc));
      operator<<(pQVar1,(QVariant *)(pQVar2 + 0x10));
    }
  }
  FUN_41b258c6(&local_1c);
  return param_1;
}
