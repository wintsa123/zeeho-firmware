// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromUtf8_helper、FUN_0001adaa，根据条件分支处理，返回处理结果。
// 名称：FUN_0001adde
// 地址：0x1adde
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001adde(undefined4 *param_1,char *param_2)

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
  FUN_0001adaa((QString *)&pcStack_14);
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return param_1;
}
