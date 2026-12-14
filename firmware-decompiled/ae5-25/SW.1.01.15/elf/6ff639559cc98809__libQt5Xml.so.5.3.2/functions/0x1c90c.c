// 功能：实现 replaceData：处理相关业务逻辑；调用 QDomCharacterData::replaceData、QString::replace，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：replaceData
// 地址：0x1c90c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::replaceData(unsigned long, unsigned long, QString const&) */

void QDomCharacterData::replaceData(ulong param_1,ulong param_2,QString *param_3)

{
  if (*(int *)param_1 == 0) {
    return;
  }
  QString::replace(*(int *)param_1 + 0x20,param_2,param_3);
  return;
}
