// 功能：功能未能确认；可见调用方 QAbstractItemModelPrivate::rowsInserted。
// 名称：FUN_414e29cc
// 地址：0x414e29cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414e29cc(undefined4 *param_1,char param_2)

{
  QTextStream::operator<<((QTextStream *)*param_1,param_2);
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return param_1;
}
