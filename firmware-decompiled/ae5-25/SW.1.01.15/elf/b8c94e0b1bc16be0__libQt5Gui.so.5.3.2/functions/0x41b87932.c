// 功能：QPaintEngineState：判断是否为 ClipEnabled。
// 名称：isClipEnabled
// 地址：0x41b87932
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::isClipEnabled() const */

uint __thiscall QPaintEngineState::isClipEnabled(QPaintEngineState *this)

{
  return ((byte)this[0xe4] & 7) >> 2;
}
