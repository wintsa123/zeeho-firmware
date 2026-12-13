// 功能：QDomCharacterData：追加 数据。
// 名称：appendData
// 地址：0x1c8e8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::appendData(QString const&) */

void QDomCharacterData::appendData(QString *param_1)

{
  if (*(int *)param_1 == 0) {
    return;
  }
  QString::append((QString *)(*(int *)param_1 + 0x20));
  return;
}
