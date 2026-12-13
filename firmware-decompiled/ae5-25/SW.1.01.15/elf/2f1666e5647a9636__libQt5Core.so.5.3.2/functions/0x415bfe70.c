// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：FUN_415bfe70
// 地址：0x415bfe70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bfe70(QByteArray *param_1)

{
  QByteArray::QByteArray(param_1,"ISO-2022-JP",-1);
  return param_1;
}
