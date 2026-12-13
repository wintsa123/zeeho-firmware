// 功能：读取并返回 this 偏移 0xf4 处的字段。
// 名称：compositionMode
// 地址：0x41b87940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::compositionMode() const */

undefined4 __thiscall QPaintEngineState::compositionMode(QPaintEngineState *this)

{
  return *(undefined4 *)(this + 0xf4);
}
