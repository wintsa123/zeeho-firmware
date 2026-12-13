// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_00012e8a
// 地址：0x12e8a
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012e8a(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_000133b4_1_00027e4c;
  QObject::~QObject(param_1);
  return param_1;
}
