// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：FUN_415c0ff6
// 地址：0x415c0ff6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415c0ff6(QByteArray *param_1)

{
  QByteArray::QByteArray(param_1,"Big5-HKSCS",-1);
  return param_1;
}
