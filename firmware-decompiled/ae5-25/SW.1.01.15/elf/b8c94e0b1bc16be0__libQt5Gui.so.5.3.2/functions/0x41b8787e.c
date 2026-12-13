// 功能：读取并返回 this 偏移 0xe8 处的字段。
// 名称：backgroundMode
// 地址：0x41b8787e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::backgroundMode() const */

undefined4 __thiscall QPaintEngineState::backgroundMode(QPaintEngineState *this)

{
  return *(undefined4 *)(this + 0xe8);
}
