// 功能：QImagePixmapCleanupHooks：判断是否为 PixmapCached。
// 名称：isPixmapCached
// 地址：0x41affa36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::isPixmapCached(QPixmap const&) */

bool QImagePixmapCleanupHooks::isPixmapCached(QPixmap *param_1)

{
  return *(int *)(*(int *)(param_1 + 0xc) + 0x28) != 0;
}
