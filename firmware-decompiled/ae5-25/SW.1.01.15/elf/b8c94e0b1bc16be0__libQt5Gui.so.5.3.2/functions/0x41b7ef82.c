// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0x10) + 0x120) 的值。
// 名称：rasterBuffer
// 地址：0x41b7ef82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::rasterBuffer() */

undefined4 __thiscall QRasterPaintEngine::rasterBuffer(QRasterPaintEngine *this)

{
  return *(undefined4 *)(*(int *)(this + 0x10) + 0x120);
}
