// 功能：在互斥锁保护下等待条件变量通知。
// 名称：recv
// 地址：0x2ddc0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioConnection::recv(unsigned char*, int) */

undefined4 __thiscall AudioConnection::recv(AudioConnection *this,uchar *param_1,int param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  sem_t *__sem;
  int *piVar5;
  pthread_mutex_t *__mutex;
  int local_2c [2];

  piVar5 = *(int **)(this + 8);
  if (piVar5 == (int *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","recv",0x164,
               "pSocket is null\n");
    return 1;
  }
  __mutex = (pthread_mutex_t *)piVar5[2];
  pthread_mutex_lock(__mutex);
  if ((piVar5[5] != 0) ||
     (pthread_cond_wait((pthread_cond_t *)piVar5[3],(pthread_mutex_t *)piVar5[2]), piVar5[5] != 0))
  {
    iVar4 = 0;
    piVar5[5] = 0;
    do {
      sVar1 = ::recv(*piVar5,param_1,param_2,0x4000);
      if (0 < sVar1) {
        __sem = (sem_t *)piVar5[1];
        local_2c[0] = 0;
        iVar4 = sem_getvalue(__sem,local_2c);
        if (iVar4 != 0) goto LAB_0002df06;
        goto LAB_0002de1e;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","recv",0x183,
                 "recv failed(%d) errno:%s %d, reTry=%d\n",sVar1,pcVar3,*piVar2,iVar4);
      AudioSleep(10);
      if (sVar1 == -1) {
        if (*piVar2 != 0xb) {
LAB_0002de92:
          __sem = (sem_t *)piVar5[1];
          local_2c[0] = 0;
          iVar4 = sem_getvalue(__sem,local_2c);
          if (iVar4 == 0) goto LAB_0002de1e;
          goto LAB_0002dea4;
        }
      }
      else if (sVar1 != 0) goto LAB_0002de92;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xb);
    __sem = (sem_t *)piVar5[1];
    local_2c[0] = 0;
    iVar4 = sem_getvalue(__sem,local_2c);
    if (iVar4 == 0) {
LAB_0002de1e:
      if ((local_2c[0] < 1) && (iVar4 = sem_post(__sem), iVar4 == -1)) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","./include/AudioSemaphore.h","signal",0x78,
                   "sem post failed, ret=%d\n",0xffffffff);
      }
    }
    if (-1 < sVar1) {
LAB_0002df06:
      pthread_mutex_unlock(__mutex);
      return 0;
    }
LAB_0002dea4:
    piVar5 = __errno_location();
    pcVar3 = strerror(*piVar5);
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","recv",0x18c,
               "recv failed(%d) %s %d\n",sVar1,pcVar3,*piVar5);
  }
  pthread_mutex_unlock(__mutex);
  return 1;
}
