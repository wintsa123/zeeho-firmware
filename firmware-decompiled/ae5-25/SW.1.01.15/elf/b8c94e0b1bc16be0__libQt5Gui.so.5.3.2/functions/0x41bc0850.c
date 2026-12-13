// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_41bc0850
// 地址：0x41bc0850
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41bc0850(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41bf390c;
  QObject::~QObject(param_1);
  return param_1;
}
