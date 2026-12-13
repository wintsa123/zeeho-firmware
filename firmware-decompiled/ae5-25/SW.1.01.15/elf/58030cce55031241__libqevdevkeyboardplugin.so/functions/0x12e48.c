// 功能：功能未能确认；可见对 QObject::QObject 的调用。
// 名称：FUN_00012e48
// 地址：0x12e48
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012e48(QObject *param_1,undefined4 param_2,QObject *param_3)

{
  QObject::QObject(param_1,param_3);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined ***)param_1 = &PTR_LAB_000133b4_1_00027e4c;
  return param_1;
}
