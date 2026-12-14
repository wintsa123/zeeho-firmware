// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0001db48
// 地址：0x1db48
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001db48(undefined4 *param_1,int param_2)

{
  QTextStream::operator<<((QTextStream *)*param_1,param_2);
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return param_1;
}
