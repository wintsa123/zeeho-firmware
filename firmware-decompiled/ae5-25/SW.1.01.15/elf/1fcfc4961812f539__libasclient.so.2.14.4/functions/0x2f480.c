// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：_threadLoop
// 地址：0x2f480
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::_threadLoop(void*) */

void AudioThread::_threadLoop(void *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  pthread_t pVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  code *pcVar9;
  pthread_mutex_t *__mutex;

  pVar4 = pthread_self();
  if (*(pthread_t *)((int)param_1 + 0x24) != pVar4) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","linux/AudioThread.cpp","_threadLoop",0xc9,
               "pthread_equal(self->mThread, pthread_self())\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  setPriority(param_1);
  pcVar6 = *(char **)((int)param_1 + 4);
  if (pcVar6 != (char *)0x0) {
    cVar8 = *pcVar6;
    if (cVar8 != '\0') {
      bVar3 = 0;
      bVar2 = 0;
      pcVar7 = pcVar6;
      do {
        if (cVar8 == '.') {
          bVar3 = 1;
        }
        else if (cVar8 == '@') {
          bVar2 = 1;
        }
        pcVar7 = pcVar7 + 1;
        cVar8 = *pcVar7;
      } while (cVar8 != '\0');
      bVar1 = (bool)(bVar3 ^ 1 | bVar2);
      if ((int)pcVar7 - (int)pcVar6 < 0xf) {
        bVar1 = true;
      }
      if (!bVar1) {
        pcVar6 = pcVar6 + ((int)pcVar7 - (int)pcVar6) + -0xf;
      }
    }
    prctl(0xf,pcVar6,0,0,0);
  }
  __mutex = (pthread_mutex_t *)((int)param_1 + 0xc);
  pcVar9 = *(code **)(*(int *)param_1 + 0x14);
  if (pcVar9 != readyToRun + 1) goto LAB_0002f532;
LAB_0002f514:
  iVar5 = *(int *)((int)param_1 + 0x58);
  do {
    if ((iVar5 == 0) && (iVar5 = exitPending(param_1), iVar5 == 0)) {
      while( true ) {
        iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
        pthread_mutex_lock(__mutex);
        if ((iVar5 == 0) || (*(int *)((int)param_1 + 8) == 1)) break;
        pthread_mutex_unlock(__mutex);
      }
LAB_0002f564:
      *(undefined4 *)((int)param_1 + 8) = 2;
      pthread_cond_signal((pthread_cond_t *)((int)param_1 + 0x28));
      pthread_mutex_unlock(__mutex);
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    pthread_mutex_lock(__mutex);
    if (*(int *)((int)param_1 + 8) == 1) goto LAB_0002f564;
    pthread_mutex_unlock(__mutex);
    pcVar9 = *(code **)(*(int *)param_1 + 0x14);
    if (pcVar9 == readyToRun + 1) goto LAB_0002f514;
LAB_0002f532:
    iVar5 = (*pcVar9)(param_1);
  } while( true );
}
