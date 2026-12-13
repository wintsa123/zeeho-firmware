// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：bufferSize
// 地址：0x1905e
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::bufferSize() const */

undefined4 __thiscall QMagicsoundAudioOutput::bufferSize(QMagicsoundAudioOutput *this)

{
  return *(undefined4 *)(this + 0x24);
}
