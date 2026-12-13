// 功能：功能未能确认；可见对 QDateTime、QFile 的调用。
// 名称：FUN_415cf0aa
// 地址：0x415cf0aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QFile * FUN_415cf0aa(QFile *param_1)

{
  QDateTime::~QDateTime((QDateTime *)(param_1 + 0xc));
  QFile::~QFile(param_1);
  return param_1;
}
