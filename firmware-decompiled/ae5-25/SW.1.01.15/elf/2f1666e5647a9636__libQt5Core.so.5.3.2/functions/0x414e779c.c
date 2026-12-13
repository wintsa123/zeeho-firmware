// 功能：功能未能确认；可见对 QCoreApplication::translate 的调用。
// 名称：FUN_414e779c
// 地址：0x414e779c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QCoreApplication * FUN_414e779c(QCoreApplication *param_1,char *param_2,char *param_3,int param_4)

{
  QCoreApplication::translate(param_1,"QCommandLineParser",param_2,param_3,param_4);
  return param_1;
}
