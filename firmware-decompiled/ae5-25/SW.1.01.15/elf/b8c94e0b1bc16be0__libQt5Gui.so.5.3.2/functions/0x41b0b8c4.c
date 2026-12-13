// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_41b0b8c4
// 地址：0x41b0b8c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41b0b8c4(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41bf1d00;
  FUN_41b0b794();
  FUN_41b0bdc4(param_1 + 0x10);
  FUN_41b0c2f8(param_1 + 0xc);
  FUN_41b0c2a6(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
