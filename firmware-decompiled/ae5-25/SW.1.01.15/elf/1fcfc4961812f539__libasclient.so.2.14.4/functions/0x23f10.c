// 功能：析构 ClientSink 对象。
// 名称：~ClientSink
// 地址：0x23f10
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::~ClientSink() */

ClientSink * __thiscall ClientSink::~ClientSink(ClientSink *this)

{
  RemoteCall *this_00;
  ShareMemory *this_01;
  pthread_mutex_t *__mutex;
  pthread_cond_t *__cond;
  AudioRingBuffer *this_02;

  this_00 = *(RemoteCall **)(this + 8);
  *(undefined ***)this = &PTR_clear_00044b58;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
    *(undefined4 *)(this + 8) = 0;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x40));
  *(undefined4 *)(this + 0x34) = 0;
  if (this[0x38] != (ClientSink)0x0) {
    pthread_cond_signal(*(pthread_cond_t **)(this + 0x3c));
    pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x40));
  }
  this_02 = *(AudioRingBuffer **)(this + 0x24);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  if (this_02 != (AudioRingBuffer *)0x0) {
    AudioRingBuffer::~AudioRingBuffer(this_02);
    operator_delete(this_02,0x40);
    *(undefined4 *)(this + 0x24) = 0;
  }
  this_01 = *(ShareMemory **)(this + 0x48);
  if (this_01 != (ShareMemory *)0x0) {
    ShareMemory::~ShareMemory(this_01);
    operator_delete(this_01,0x34);
    *(undefined4 *)(this + 0x48) = 0;
  }
  __mutex = *(pthread_mutex_t **)(this + 0x40);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy(__mutex);
    operator_delete(__mutex,0x18);
  }
  __cond = *(pthread_cond_t **)(this + 0x3c);
  *(undefined4 *)(this + 0x40) = 0;
  if (__cond != (pthread_cond_t *)0x0) {
    pthread_cond_destroy(__cond);
    operator_delete(__cond,0x30);
  }
  *(undefined4 *)(this + 0x3c) = 0;
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  AudioAutoDump::~AudioAutoDump((AudioAutoDump *)(this + 0x50));
  return this;
}
