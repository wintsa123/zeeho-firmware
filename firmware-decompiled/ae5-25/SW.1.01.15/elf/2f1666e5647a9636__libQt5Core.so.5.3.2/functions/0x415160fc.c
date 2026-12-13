// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：FUN_415160fc
// 地址：0x415160fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415160fc(QByteArray *param_1,int param_2)

{
  QByteArray::QByteArray(param_1,"Africa/Lagos" + param_2,-1);
  return param_1;
}
