// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_00175980
// 地址：0x175980
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

QString * FUN_00175980(QString *param_1,char *param_2,char *param_3)

{
  QString::QString(param_1,param_2);
  QString::QString(param_1 + 4,param_3);
  return param_1;
}
