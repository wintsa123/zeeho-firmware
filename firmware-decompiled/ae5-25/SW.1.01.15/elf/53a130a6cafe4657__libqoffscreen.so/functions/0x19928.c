// 功能：功能未能确认；可见对 QImage、QPlatformBackingStore 的调用。
// 名称：FUN_00019928
// 地址：0x19928
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_00019928(QPlatformBackingStore *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00019928_1_0002fc00;
  FUN_000197dc();
  FUN_00019d2c(param_1 + 0x1c);
  QImage::~QImage((QImage *)(param_1 + 0xc));
  QPlatformBackingStore::~QPlatformBackingStore(param_1);
  return param_1;
}
