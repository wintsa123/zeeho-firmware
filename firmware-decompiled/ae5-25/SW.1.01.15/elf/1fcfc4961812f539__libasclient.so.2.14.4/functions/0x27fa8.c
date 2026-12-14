// 功能：实现 bytesFree：清理、释放相关资源或注销对象；调用 ClientTrack::bytesFree、AudioRingBuffer::getFreeSize，返回处理结果。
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
