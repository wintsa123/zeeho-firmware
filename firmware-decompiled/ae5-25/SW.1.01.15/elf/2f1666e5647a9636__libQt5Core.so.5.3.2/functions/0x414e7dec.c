// 功能：功能未能确认；可见对 QCommandLineOption::QCommandLineOption 的调用。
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
