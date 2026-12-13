// 功能：功能未能确认；可见对 QBlittable::unlock、QImage 的调用。
// 名称：FUN_0001acc4
// 地址：0x1acc4
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QBlittable * FUN_0001acc4(QBlittable *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001acc4_1_000338a4;
  QBlittable::unlock();
  QImage::~QImage((QImage *)(param_1 + 0xc));
  FUN_0001a5ae(*(undefined4 *)(param_1 + 8));
  QBlittable::~QBlittable(param_1);
  return param_1;
}
