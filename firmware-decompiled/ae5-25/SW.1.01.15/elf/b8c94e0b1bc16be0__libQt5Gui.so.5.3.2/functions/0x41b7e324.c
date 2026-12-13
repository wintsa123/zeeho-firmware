// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：coordinateOffset
// 地址：0x41b7e324
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::coordinateOffset() const */

void __thiscall QRasterPaintEngine::coordinateOffset(QRasterPaintEngine *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}
