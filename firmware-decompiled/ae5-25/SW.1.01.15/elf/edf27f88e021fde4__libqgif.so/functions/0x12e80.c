// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromUtf8_helper、FUN_00012e4c，根据条件分支处理，返回处理结果。
// 名称：FUN_00012e80
// 地址：0x12e80
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012e80(undefined4 *param_1,char *param_2)

{
  QTextStream *this;
  char *pcStack_14;

  this = (QTextStream *)*param_1;
  pcStack_14 = param_2;
  if (param_2 != (char *)0x0) {
    strlen(param_2);
  }
  QString::fromUtf8_helper((char *)&pcStack_14,(int)param_2);
  QTextStream::operator<<(this,(QString *)&pcStack_14);
  FUN_00012e4c((QString *)&pcStack_14);
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return param_1;
}
