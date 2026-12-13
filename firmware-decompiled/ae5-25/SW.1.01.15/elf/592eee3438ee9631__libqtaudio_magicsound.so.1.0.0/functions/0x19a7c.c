// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：periodSize
// 地址：0x19a7c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::periodSize() const */

undefined4 __thiscall QMagicsoundAudioInput::periodSize(QMagicsoundAudioInput *this)

{
  return *(undefined4 *)(this + 0x30);
}
