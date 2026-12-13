// 功能：ClientSink：写入 Once。
// 名称：writeOnce
// 地址：0x245e0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::writeOnce(unsigned char*, int, bool) */

int __thiscall ClientSink::writeOnce(ClientSink *this,uchar *param_1,int param_2,bool param_3)

{
  ClientSink CVar1;
  pthread_mutex_t *__mutex;
  uint uVar2;
  uchar *__dest;
  uchar *__dest_00;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  size_t __n;
  pthread_cond_t *ppVar6;
  pthread_mutex_t *ppVar7;
  uint local_4c;
  timespec local_48;
  PerformanceChecker aPStack_40 [28];

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  local_4c = 0;
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x34) != 0) {
    do {
      CVar1 = this[0x4d];
      while ((CVar1 != (ClientSink)0x0 && (this[0x4c] == (ClientSink)0x0))) {
        if (*(int *)(this + 0x34) == 3) {
          pcVar4 = "source is not ready";
        }
        else {
          pcVar4 = "not started, plz call <<start>> first";
        }
        audioPrint("<2>[%s %s %s %d] WRN: ",*(char **)(this + 4),"src/ClientSink.cpp","writeOnce",
                   0x18b,"%s\n",pcVar4);
        bVar3 = param_3;
        if (*(int *)(this + 0x34) != 3) {
          bVar3 = false;
        }
        if (bVar3 == false) goto LAB_000247e4;
        audioPrint("<2>[%s %s %s %d] WRN: ",*(char **)(this + 4),"src/ClientSink.cpp","writeOnce",
                   0x18e,"Wait track ready\n",pcVar4);
        this[0x38] = (ClientSink)0x1;
        PerformanceChecker::PerformanceChecker
                  (aPStack_40,"src/ClientSink.cpp","writeOnce",400,0x80,(char *)0x0);
        ppVar6 = *(pthread_cond_t **)(this + 0x3c);
        ppVar7 = *(pthread_mutex_t **)(this + 0x40);
        local_48.tv_sec = 0;
        local_48.tv_nsec = 0;
        clock_gettime(1,&local_48);
        iVar5 = local_48.tv_nsec + 128000000;
        local_48.tv_nsec = iVar5 % 1000000000;
        local_48.tv_sec = local_48.tv_sec + iVar5 / 1000000000;
        iVar5 = pthread_cond_timedwait(ppVar6,ppVar7,&local_48);
        if (iVar5 != 0) goto LAB_000248b6;
        this[0x38] = (ClientSink)0x0;
        PerformanceChecker::~PerformanceChecker(aPStack_40);
        CVar1 = this[0x4d];
      }
      if (*(AudioRingBuffer **)(this + 0x24) == (AudioRingBuffer *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","src/ClientSink.cpp","writeOnce",0x19c,
                   "NULL != mRingBuffer\n");
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      if (*(uint *)(this + 0x20) < (uint)param_2) {
        audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","writeOnce",
                   0x1a0,"invalid input param(0x%x/%d/%d)\n",param_1,param_2,*(uint *)(this + 0x20))
        ;
        param_2 = -3000;
        goto LAB_000247e6;
      }
      uVar2 = AudioRingBuffer::getFreeSize(*(AudioRingBuffer **)(this + 0x24));
      if ((uint)param_2 <= uVar2) {
        this[0x38] = (ClientSink)0x0;
        __dest = (uchar *)AudioRingBuffer::getWriteBuffer
                                    (*(AudioRingBuffer **)(this + 0x24),&local_4c);
        uVar2 = local_4c;
        iVar5 = *(int *)(this + 0x1c);
        if (local_4c < (uint)param_2) {
          memcpy(__dest,param_1,local_4c);
          ShareMemory::flush(*(ShareMemory **)(this + 0x48),__dest,local_4c);
          AudioRingBuffer::updateWriteSize(*(AudioRingBuffer **)(this + 0x24),local_4c);
          __dest_00 = (uchar *)AudioRingBuffer::getWriteBuffer
                                         (*(AudioRingBuffer **)(this + 0x24),&local_4c);
          __n = param_2 - uVar2;
          memcpy(__dest_00,param_1 + uVar2,__n);
          ShareMemory::flush(*(ShareMemory **)(this + 0x48),__dest_00,__n);
          AudioRingBuffer::updateWriteSize(*(AudioRingBuffer **)(this + 0x24),__n);
        }
        else {
          memcpy(__dest,param_1,param_2);
          ShareMemory::flush(*(ShareMemory **)(this + 0x48),__dest,param_2);
          AudioRingBuffer::updateWriteSize(*(AudioRingBuffer **)(this + 0x24),param_2);
        }
        AudioAutoDump::write((AudioAutoDump *)(this + 0x50),param_1,param_2);
        iVar5 = RemoteCall::callFuncId
                          (*(RemoteCall **)(this + 8),0xd,(int)__dest - iVar5,param_2,true);
        if (iVar5 < 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","writeOnce",
                     0x1e9,"update write buffer failed\n");
        }
        goto LAB_000247e6;
      }
      if ((!param_3) || (*(int *)(this + 0x34) != 3)) {
        this[0x38] = (ClientSink)0x0;
        audioPrint("<2>[%s %s %s %d] WRN: ",*(char **)(this + 4),"src/ClientSink.cpp","writeOnce",
                   0x1c8,"no space to write\n");
LAB_000247e4:
        param_2 = 0;
        goto LAB_000247e6;
      }
      this[0x38] = (ClientSink)0x1;
      PerformanceChecker::PerformanceChecker
                (aPStack_40,"src/ClientSink.cpp","writeOnce",0x1b2,600,(char *)0x0);
      ppVar6 = *(pthread_cond_t **)(this + 0x3c);
      ppVar7 = *(pthread_mutex_t **)(this + 0x40);
      local_48.tv_sec = 0;
      local_48.tv_nsec = 0;
      clock_gettime(1,&local_48);
      iVar5 = local_48.tv_nsec + 600000000;
      local_48.tv_nsec = iVar5 % 1000000000;
      local_48.tv_sec = local_48.tv_sec + iVar5 / 1000000000;
      iVar5 = pthread_cond_timedwait(ppVar6,ppVar7,&local_48);
      if (iVar5 != 0) {
LAB_000248b6:
        param_2 = 0;
        this[0x38] = (ClientSink)0x0;
        PerformanceChecker::~PerformanceChecker(aPStack_40);
        goto LAB_000247e6;
      }
      if (*(int *)(this + 0x34) == 1) goto LAB_000248f4;
      PerformanceChecker::~PerformanceChecker(aPStack_40);
    } while( true );
  }
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","writeOnce",0x183,
             "bad state, plz check input format information\n");
  param_2 = -0x270e;
LAB_000247e6:
  pthread_mutex_unlock(__mutex);
  return param_2;
LAB_000248f4:
  PerformanceChecker::~PerformanceChecker(aPStack_40);
  param_2 = 0;
  goto LAB_000247e6;
}
