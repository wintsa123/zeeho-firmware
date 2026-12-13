// 功能：析构 RemoteCallNotifierWorker 对象。
// 名称：~RemoteCallNotifierWorker
// 地址：0x2d648
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCallNotifierWorker::~RemoteCallNotifierWorker() */

RemoteCallNotifierWorker * __thiscall
RemoteCallNotifierWorker::~RemoteCallNotifierWorker(RemoteCallNotifierWorker *this)

{
  RemoteCallNotifierWorker *pRVar1;
  int iVar2;
  RemoteCallNotifierWorker *pRVar3;
  RemoteCallNotifierWorker *pRVar4;
  undefined4 *puVar5;
  sem_t *__sem;
  int local_2c [2];

  *(undefined ***)this = &PTR__RemoteCallNotifierWorker_00044e6c;
  iVar2 = AudioThread::requestExit((AudioThread *)this);
  if (iVar2 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","src/RemoteCall.cpp","~RemoteCallNotifierWorker",0x2f,
               "thread exit fail\n");
  }
  __sem = (sem_t *)(this + 0x98);
  local_2c[0] = 0;
  iVar2 = sem_getvalue(__sem,local_2c);
  if (((iVar2 == 0) && (local_2c[0] < 1)) && (iVar2 = sem_post(__sem), iVar2 == -1)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","signal",0x78,
               "sem post failed, ret=%d\n",0xffffffff);
  }
  iVar2 = AudioThread::requestExitAndWait((AudioThread *)this);
  if (iVar2 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","src/RemoteCall.cpp","~RemoteCallNotifierWorker",0x34,
               "thread exit fail\n");
  }
  pRVar1 = this + 0xa8;
  pRVar3 = *(RemoteCallNotifierWorker **)pRVar1;
  if (pRVar3 != pRVar1) {
    do {
      puVar5 = *(undefined4 **)(pRVar3 + 8);
      pRVar4 = *(RemoteCallNotifierWorker **)pRVar3;
      *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(pRVar3);
      audioPrint("<2>[%s %s %s %d] WRN: ","","src/RemoteCall.cpp","~RemoteCallNotifierWorker",0x3d,
                 "drop %x %x\n",puVar5,*puVar5);
      operator_delete(puVar5,0xc);
      pRVar3 = pRVar4;
    } while (pRVar4 != pRVar1);
    pRVar3 = *(RemoteCallNotifierWorker **)(this + 0xa8);
    while (pRVar3 != pRVar1) {
      pRVar4 = *(RemoteCallNotifierWorker **)pRVar3;
      operator_delete(pRVar3);
      pRVar3 = pRVar4;
    }
  }
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x80));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x68));
  AudioThread::~AudioThread((AudioThread *)this);
  operator_delete(this,0xb8);
  return this;
}
