// 功能：功能未能确认；可见对 QPlatformCursor::QPlatformCursor、QImage::QImage 的调用。
// 名称：FUN_0001c940
// 地址：0x1c940
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformCursor * FUN_0001c940(QPlatformCursor *param_1,undefined4 param_2)

{
  QImage *this;

  QPlatformCursor::QPlatformCursor(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined ***)param_1 = &PTR_metaObject_00033a64;
  this = operator_new(0x18);
  QImage::QImage(this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  QPlatformCursorImage::set((uchar *)this,(uchar *)0x0,0,0,0,0);
  if (this != *(QImage **)(param_1 + 8)) {
    *(QImage **)(param_1 + 8) = this;
    FUN_0001ca4e();
  }
  return param_1;
}
