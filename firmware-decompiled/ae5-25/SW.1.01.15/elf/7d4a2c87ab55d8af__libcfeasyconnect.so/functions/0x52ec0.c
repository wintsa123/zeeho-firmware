// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、QString::append 的调用。
// 名称：FUN_00052ec0
// 地址：0x52ec0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

QString * FUN_00052ec0(QString *param_1,RefCount *param_2)

{
  *(RefCount **)param_1 = param_2;
  QtPrivate::RefCount::ref(param_2);
  QString::append(param_1);
  return param_1;
}
