// 功能：功能未能确认；可见对 QPlatformBackingStore::QPlatformBackingStore、QImage::QImage 的调用。
// 名称：FUN_0001968c
// 地址：0x1968c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_0001968c(QPlatformBackingStore *param_1,QWindow *param_2)

{
  QPlatformBackingStore::QPlatformBackingStore(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_00019928_1_0002fc00;
  QImage::QImage((QImage *)(param_1 + 0xc));
  *(undefined4 **)(param_1 + 0x1c) = &QHashData::shared_null;
  return param_1;
}
