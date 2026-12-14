// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QTextStream::readLine、QString::simplified、FUN_4186e0ca、QString::replace，返回处理结果。
// 名称：operator>>
// 地址：0x418f5e78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QTextStream&, QSplitter&) */

QTextStream * operator>>(QTextStream *param_1,QSplitter *param_2)

{
  QTextStream *pQVar1;
  QTextStream *local_20;
  QSplitter *local_1c;

  local_20 = param_1;
  local_1c = param_2;
  QTextStream::readLine(CONCAT44(param_1,&local_20));
  QString::simplified();
  pQVar1 = local_20;
  local_20 = (QTextStream *)local_1c;
  local_1c = (QSplitter *)pQVar1;
  FUN_4186e0ca((QString *)&local_1c);
  local_1c = (QSplitter *)&QArrayData::shared_null;
  QString::replace(&local_20,0x20,(QString *)&local_1c,1);
  FUN_4186e0ca((QString *)&local_1c);
  QString::toUpper();
  pQVar1 = local_20;
  local_20 = (QTextStream *)local_1c;
  local_1c = (QSplitter *)pQVar1;
  FUN_4186e0ca((QString *)&local_1c);
  QString::toLatin1_helper((QString *)&local_1c);
  QSplitter::restoreState(param_2,(QByteArray *)&local_1c);
  FUN_41873c34((QString *)&local_1c);
  FUN_4186e0ca(&local_20);
  return param_1;
}
