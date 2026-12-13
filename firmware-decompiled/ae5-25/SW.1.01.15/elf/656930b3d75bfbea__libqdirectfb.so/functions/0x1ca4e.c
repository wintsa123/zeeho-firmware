// 功能：功能未能确认；可见对 QImage 的调用。
// 名称：FUN_0001ca4e
// 地址：0x1ca4e
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001ca4e(QImage *param_1)

{
  if (param_1 == (QImage *)0x0) {
    return;
  }
  QImage::~QImage(param_1);
  operator_delete(param_1);
  return;
}
