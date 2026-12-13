// 功能：读取并返回 this 偏移 0x28 处的字段。
// 名称：periodSize
// 地址：0x19050
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::periodSize() const */

undefined4 __thiscall QMagicsoundAudioOutput::periodSize(QMagicsoundAudioOutput *this)

{
  return *(undefined4 *)(this + 0x28);
}
