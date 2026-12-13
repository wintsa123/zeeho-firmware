// 功能：QImagePixmapCleanupHooks：启用 CleanupHooks。
// 名称：enableCleanupHooks
// 地址：0x41affa14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::enableCleanupHooks(QPixmap const&) */

void QImagePixmapCleanupHooks::enableCleanupHooks(QPixmap *param_1)

{
  (*(code *)&LAB_41ac6208)(*(undefined4 *)(param_1 + 0xc));
  return;
}
