// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_00015ed8
// 地址：0x15ed8
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QVariant * FUN_00015ed8(QVariant *param_1,QVariant *param_2)

{
  if (param_2 == (QVariant *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    QVariant::QVariant(param_1,param_2);
  }
  return param_1;
}
