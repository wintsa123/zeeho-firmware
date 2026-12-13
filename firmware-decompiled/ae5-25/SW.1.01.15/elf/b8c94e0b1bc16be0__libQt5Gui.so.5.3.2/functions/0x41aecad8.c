// 功能：功能未能确认；可见将 UTF-8 数据转换为 Qt 字符串数据的操作。
// 名称：FUN_41aecad8
// 地址：0x41aecad8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aecad8(undefined4 *param_1,undefined4 param_2)

{
  QTextStream *this;
  undefined4 uStack_14;

  this = (QTextStream *)*param_1;
  this[0x14] = (QTextStream)0x0;
  uStack_14 = param_2;
  QString::fromUtf8_helper((char *)&uStack_14,0x41bc7e83);
  QTextStream::operator<<(this,(QString *)&uStack_14);
  FUN_41ad6ade((QString *)&uStack_14);
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return;
}
