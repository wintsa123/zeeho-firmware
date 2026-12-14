// 功能：实现 bytesReady：处理相关业务逻辑；调用 QMagicsoundAudioInput::bytesReady，返回处理结果。
// 名称：bytesReady
// 地址：0x19a6c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::bytesReady() const */

uint __thiscall QMagicsoundAudioInput::bytesReady(QMagicsoundAudioInput *this)

{
  return *(uint *)(this + 0x28) & ~((int)*(uint *)(this + 0x28) >> 0x1f);
}
