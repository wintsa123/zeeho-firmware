// 功能：功能未能确认。
// 名称：availableData
// 地址：0x1a0e2
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::availableData() const */

int __thiscall RingBuffer::availableData(RingBuffer *this)

{
  return *(int *)(*(int *)(this + 8) + 0xc) + *(int *)this + *(int *)(this + 8);
}
