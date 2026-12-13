// 功能：功能未能确认；可见对 QString::insert 的调用。
// 名称：insertData
// 地址：0x1c8f4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::insertData(unsigned long, QString const&) */

void __thiscall
QDomCharacterData::insertData(QDomCharacterData *this,ulong param_1,QString *param_2)

{
  if (*(int *)this == 0) {
    return;
  }
  QString::insert(*(int *)this + 0x20,(QChar *)param_1,
                  *(int *)param_2 + *(int *)(*(int *)param_2 + 0xc));
  return;
}
