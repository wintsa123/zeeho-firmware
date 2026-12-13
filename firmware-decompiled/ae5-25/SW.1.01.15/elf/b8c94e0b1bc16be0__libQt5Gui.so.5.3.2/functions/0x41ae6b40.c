// 功能：功能未能确认；可见对 QSurfaceFormat、QObjectPrivate 的调用。
// 名称：FUN_41ae6b40
// 地址：0x41ae6b40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41ae6b40(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41ae6b40_1_41bf123c;
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)(param_1 + 0x4c));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
