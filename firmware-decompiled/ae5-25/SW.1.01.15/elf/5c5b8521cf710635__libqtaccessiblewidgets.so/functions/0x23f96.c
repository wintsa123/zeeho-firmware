// 功能：功能未能确认。
// 名称：FUN_00023f96
// 地址：0x23f96
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00023f96(undefined4 *param_1)

{
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return param_1;
}
