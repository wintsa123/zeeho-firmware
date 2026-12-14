// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLocal8Bit_helper，根据条件分支处理，返回处理结果。
// 名称：FUN_414dac1c
// 地址：0x414dac1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414dac1c(QString *param_1,char *param_2,size_t param_3)

{
  if ((param_2 != (char *)0x0) && (param_3 == 0xffffffff)) {
    param_3 = strlen(param_2);
  }
  QString::fromLocal8Bit_helper(param_1,param_2,param_3);
  return param_1;
}
