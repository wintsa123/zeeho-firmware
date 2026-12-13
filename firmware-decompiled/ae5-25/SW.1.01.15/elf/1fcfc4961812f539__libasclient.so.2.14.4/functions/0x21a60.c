// 功能：析构 ClientRecord 对象。
// 名称：~ClientRecord
// 地址：0x21a60
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::~ClientRecord() */

ClientRecord * __thiscall ClientRecord::~ClientRecord(ClientRecord *this)

{
  sem_t *psVar1;
  int iVar2;
  RemoteCall *this_00;
  AudioRingBuffer *this_01;
  pthread_mutex_t *__mutex;
  pthread_cond_t *__cond;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR_clear_00044a9c;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
    *(undefined4 *)(this + 4) = 0;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x48));
  *(undefined4 *)(this + 0x3c) = 0;
  if (this[0x40] != (ClientRecord)0x0) {
    psVar1 = operator_new(0x10);
    iVar2 = sem_init(psVar1,0,0);
    if (iVar2 == -1) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","AudioSemaphore",
                 0x33,"init sem failed\n");
    }
    *(char **)(this + 0x4c) = psVar1->__size;
    pthread_cond_signal(*(pthread_cond_t **)(this + 0x44));
    pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x48));
    sem_wait(*(sem_t **)(this + 0x4c));
    psVar1 = *(sem_t **)(this + 0x4c);
    if (psVar1 != (sem_t *)0x0) {
      sem_destroy(psVar1);
      operator_delete(psVar1,0x10);
    }
    *(undefined4 *)(this + 0x4c) = 0;
  }
  this_01 = *(AudioRingBuffer **)(this + 0x2c);
  if (this_01 != (AudioRingBuffer *)0x0) {
    AudioRingBuffer::~AudioRingBuffer(this_01);
    operator_delete(this_01,0x40);
    *(undefined4 *)(this + 0x2c) = 0;
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    shrUnShare(*(void **)(this + 0x24));
    *(undefined4 *)(this + 0x24) = 0;
  }
  __mutex = *(pthread_mutex_t **)(this + 0x48);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy(__mutex);
    operator_delete(__mutex,0x18);
  }
  __cond = *(pthread_cond_t **)(this + 0x44);
  *(undefined4 *)(this + 0x48) = 0;
  if (__cond != (pthread_cond_t *)0x0) {
    pthread_cond_destroy(__cond);
    operator_delete(__cond,0x30);
  }
  return this;
}
