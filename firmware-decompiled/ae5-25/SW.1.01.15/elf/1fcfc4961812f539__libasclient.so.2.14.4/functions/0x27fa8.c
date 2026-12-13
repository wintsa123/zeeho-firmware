// 功能：功能未能确认；可见对 AudioRingBuffer::getFreeSize 的调用。
// 名称：bytesFree
// 地址：0x27fa8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::bytesFree() */

void ClientTrack::bytesFree(void)

{
  int in_r0;

  AudioRingBuffer::getFreeSize(*(AudioRingBuffer **)(in_r0 + 0x20));
  return;
}
