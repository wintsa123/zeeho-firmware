// 功能：析构 AudioRingBuffer 对象。
// 名称：~AudioRingBuffer
// 地址：0x2c2d4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::~AudioRingBuffer() */

AudioRingBuffer * __thiscall AudioRingBuffer::~AudioRingBuffer(AudioRingBuffer *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x28));
  return this;
}
