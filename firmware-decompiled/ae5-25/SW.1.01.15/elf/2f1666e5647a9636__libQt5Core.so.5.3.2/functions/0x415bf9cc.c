// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：FUN_415bf9cc
// 地址：0x415bf9cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bf9cc(QByteArray *param_1)

{
  QByteArray::QByteArray(param_1,"EUC-JP",-1);
  return param_1;
}
