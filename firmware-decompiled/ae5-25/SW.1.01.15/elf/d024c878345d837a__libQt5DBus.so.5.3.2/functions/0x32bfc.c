// 功能：功能未能确认；可见对 QMetaObject::disconnect 的调用。
// 名称：FUN_00032bfc
// 地址：0x32bfc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00032bfc(QObject *param_1,QObject *param_2)

{
  int iVar1;

  iVar1 = FUN_00032a50();
  QMetaObject::disconnect(param_2,-1,param_1,iVar1);
  return;
}
