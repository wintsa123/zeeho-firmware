// 功能：功能未能确认；可见对 AudioRingBuffer::getFreeSize 的调用。
// 名称：bytesFree
// 地址：0x24420
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::bytesFree() */

undefined4 __thiscall ClientSink::bytesFree(ClientSink *this)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  pthread_mutex_lock(__mutex);
  if (*(AudioRingBuffer **)(this + 0x24) == (AudioRingBuffer *)0x0) {
    if (this[0x4d] != (ClientSink)0x0) {
      if (*(int *)(this + 0x34) == 3) {
        uVar1 = 0x400000;
      }
      else {
        uVar1 = 0;
      }
      pthread_mutex_unlock(__mutex);
      return uVar1;
    }
    uVar1 = 0xfffff831;
  }
  else {
    uVar1 = AudioRingBuffer::getFreeSize(*(AudioRingBuffer **)(this + 0x24));
  }
  pthread_mutex_unlock(__mutex);
  return uVar1;
}
