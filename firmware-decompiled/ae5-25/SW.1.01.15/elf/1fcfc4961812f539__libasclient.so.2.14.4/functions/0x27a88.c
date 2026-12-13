// 功能：析构 ClientTrack 对象。
// 名称：~ClientTrack
// 地址：0x27a88
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::~ClientTrack() */

ClientTrack * __thiscall ClientTrack::~ClientTrack(ClientTrack *this)

{
  sem_t *psVar1;
  int iVar2;
  RemoteCall *this_00;
  AudioRingBuffer *this_01;
  pthread_mutex_t *__mutex;
  pthread_cond_t *ppVar3;
  ShareMemory *this_02;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR_clear_00044cc8;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
    *(undefined4 *)(this + 4) = 0;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x4c));
  *(undefined4 *)(this + 0x40) = 0;
  if (this[0x44] != (ClientTrack)0x0) {
    if (this[0x30] == (ClientTrack)0x0) {
      psVar1 = operator_new(0x10);
      iVar2 = sem_init(psVar1,0,0);
      if (iVar2 == -1) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","AudioSemaphore",
                   0x33,"init sem failed\n");
      }
      *(char **)(this + 0x50) = psVar1->__size;
      pthread_cond_signal(*(pthread_cond_t **)(this + 0x48));
      pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
      sem_wait(*(sem_t **)(this + 0x50));
      psVar1 = *(sem_t **)(this + 0x50);
      if (psVar1 != (sem_t *)0x0) {
        sem_destroy(psVar1);
        operator_delete(psVar1,0x10);
      }
      *(undefined4 *)(this + 0x50) = 0;
    }
    else {
      pthread_cond_signal(*(pthread_cond_t **)(this + 0x48));
    }
  }
  this_01 = *(AudioRingBuffer **)(this + 0x20);
  if (this_01 != (AudioRingBuffer *)0x0) {
    AudioRingBuffer::~AudioRingBuffer(this_01);
    operator_delete(this_01,0x40);
    *(undefined4 *)(this + 0x20) = 0;
  }
  __mutex = *(pthread_mutex_t **)(this + 0x4c);
  if (this[0x30] != (ClientTrack)0x0) {
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_destroy(__mutex);
      operator_delete(__mutex,0x18);
    }
    ppVar3 = *(pthread_cond_t **)(this + 0x2c);
    *(undefined4 *)(this + 0x4c) = 0;
    if (ppVar3 == (pthread_cond_t *)0x0) goto LAB_00027b26;
    pthread_cond_destroy(ppVar3);
    operator_delete(ppVar3,0x30);
    __mutex = *(pthread_mutex_t **)(this + 0x4c);
    *(undefined4 *)(this + 0x2c) = 0;
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy(__mutex);
    operator_delete(__mutex,0x18);
  }
LAB_00027b26:
  ppVar3 = *(pthread_cond_t **)(this + 0x48);
  *(undefined4 *)(this + 0x4c) = 0;
  if (ppVar3 != (pthread_cond_t *)0x0) {
    pthread_cond_destroy(ppVar3);
    operator_delete(ppVar3,0x30);
    *(undefined4 *)(this + 0x48) = 0;
  }
  if (*(void **)(this + 0x80) != (void *)0x0) {
    free(*(void **)(this + 0x80));
    *(undefined4 *)(this + 0x80) = 0;
  }
  this_02 = *(ShareMemory **)(this + 0x24);
  if (this_02 != (ShareMemory *)0x0) {
    ShareMemory::~ShareMemory(this_02);
    operator_delete(this_02,0x34);
    *(undefined4 *)(this + 0x24) = 0;
  }
  AudioAutoDump::~AudioAutoDump((AudioAutoDump *)(this + 0x54));
  return this;
}
