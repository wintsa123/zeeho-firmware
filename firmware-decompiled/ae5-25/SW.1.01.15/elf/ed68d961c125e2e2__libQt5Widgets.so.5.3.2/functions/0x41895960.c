// 功能：功能未能确认；可见对 QCursor、QRegion 的调用。
// 名称：FUN_41895960
// 地址：0x41895960
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41895960(QObjectPrivate *param_1)

{
  *(code **)param_1 = QTextCursor::operator=;
  QCursor::~QCursor((QCursor *)(param_1 + 200));
  FUN_4186e0e4(param_1 + 0xbc);
  QRegion::~QRegion((QRegion *)(param_1 + 0x90));
  QIcon::~QIcon((QIcon *)(param_1 + 0x60));
  FUN_4186e0ca(param_1 + 0x5c);
  FUN_4186e0ca(param_1 + 0x58);
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)(param_1 + 0x54));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
