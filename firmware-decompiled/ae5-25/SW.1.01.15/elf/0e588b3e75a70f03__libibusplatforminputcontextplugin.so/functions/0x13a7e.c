// 功能：功能未能确认；可见对 QString::append 的调用。
// 名称：FUN_00013a7e
// 地址：0x13a7e
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QString * FUN_00013a7e(QString *param_1,undefined4 param_2)

{
  *(undefined4 *)param_1 = param_2;
  FUN_00014640(param_2);
  QString::append(param_1);
  return param_1;
}
