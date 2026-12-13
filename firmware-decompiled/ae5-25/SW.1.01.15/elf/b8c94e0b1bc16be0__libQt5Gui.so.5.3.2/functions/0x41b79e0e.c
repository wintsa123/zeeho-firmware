// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：coordinateOffset
// 地址：0x41b79e0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::coordinateOffset() const */

void __thiscall QPaintEngine::coordinateOffset(QPaintEngine *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}
