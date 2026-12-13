// 功能：QImagePixmapCleanupHooks：启用 CleanupHooks。
// 名称：enableCleanupHooks
// 地址：0x41affa1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::enableCleanupHooks(QImage const&) */

void QImagePixmapCleanupHooks::enableCleanupHooks(QImage *param_1)

{
  *(byte *)(*(int *)(param_1 + 0xc) + 0x40) = *(byte *)(*(int *)(param_1 + 0xc) + 0x40) | 8;
  return;
}
