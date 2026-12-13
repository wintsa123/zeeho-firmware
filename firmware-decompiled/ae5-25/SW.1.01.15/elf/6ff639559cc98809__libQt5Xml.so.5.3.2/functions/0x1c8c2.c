// 功能：功能未能确认；可见对 QString::mid 的调用。
// 名称：substringData
// 地址：0x1c8c2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::substringData(unsigned long, unsigned long) */

ulong QDomCharacterData::substringData(ulong param_1,ulong param_2)

{
  if (*(int *)param_2 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    QString::mid(param_1,*(int *)param_2 + 0x20);
  }
  return param_1;
}
