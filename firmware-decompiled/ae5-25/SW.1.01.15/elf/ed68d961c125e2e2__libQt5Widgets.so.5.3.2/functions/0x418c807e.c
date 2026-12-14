// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractConcatenable::appendLatin1To，读写参数对象字段。
// 名称：FUN_418c807e
// 地址：0x418c807e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c807e(int param_1,char *param_2,int *param_3)

{
  QAbstractConcatenable::appendLatin1To(param_2,param_1,(QChar *)*param_3);
  *param_3 = *param_3 + param_1 * 2;
  return;
}
