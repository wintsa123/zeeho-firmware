// 功能：QImagePixmapCleanupHooks：判断是否为 ImageCached。
// 名称：isImageCached
// 地址：0x41affa2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::isImageCached(QImage const&) */

uint QImagePixmapCleanupHooks::isImageCached(QImage *param_1)

{
  return (*(byte *)(*(int *)(param_1 + 0xc) + 0x40) & 0xf) >> 3;
}
