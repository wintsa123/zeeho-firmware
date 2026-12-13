// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：state
// 地址：0x18f5e
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::state() const */

undefined4 __thiscall QMagicsoundAudioOutput::state(QMagicsoundAudioOutput *this)

{
  return *(undefined4 *)(this + 0x14);
}
