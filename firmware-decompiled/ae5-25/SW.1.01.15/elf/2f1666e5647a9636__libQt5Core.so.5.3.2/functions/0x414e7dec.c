// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCommandLineOption::QCommandLineOption，包含循环遍历，读写参数对象字段。
// 名称：FUN_414e7dec
// 地址：0x414e7dec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e7dec(undefined4 param_1,QCommandLineOption *param_2,QCommandLineOption *param_3,
                 QCommandLineOption *param_4)

{
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    QCommandLineOption::QCommandLineOption(param_2,param_4);
    param_4 = param_4 + 4;
  }
  return;
}
