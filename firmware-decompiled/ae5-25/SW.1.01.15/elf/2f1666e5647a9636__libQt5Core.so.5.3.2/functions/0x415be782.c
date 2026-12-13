// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：FUN_415be782
// 地址：0x415be782
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415be782(QByteArray *param_1)

{
  QByteArray::QByteArray(param_1,"GB2312",-1);
  return param_1;
}
