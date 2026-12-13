// 功能：QXmlStreamReader：添加 数据。
// 名称：addData
// 地址：0x415d1484
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::addData(QString const&) */

void QXmlStreamReader::addData(QString *param_1)

{
  QString aQStack_14 [8];

  *(byte *)(*(int *)param_1 + 0x181) = *(byte *)(*(int *)param_1 + 0x181) | 8;
  QTextCodec::fromUnicode(aQStack_14);
  addData((QByteArray *)param_1);
  FUN_414d7bbc(aQStack_14);
  return;
}
