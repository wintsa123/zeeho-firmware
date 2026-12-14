// 功能：实现 connect：初始化、分配或创建对象并建立所需关联；调用 AudioConnection::connect、malloc、audioPrint、operator_new、sem_init，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR__SktWorker_00044e98，根据条件分支处理。
// 名称：connect
// 地址：0x2d8e4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioConnection::connect() */

undefined4 __thiscall AudioConnection::connect(AudioConnection *this)

{
  int *piVar1;
  sem_t *psVar2;
  int iVar3;
  pthread_cond_t *ppVar4;
  pthread_mutex_t *ppVar5;
  int __fd;
  size_t __n;
  int iVar6;
  AudioThread *this_00;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 local_a0;
  undefined4 uStack_9c;
  pthread_condattr_t local_98 [29];

  local_a0 = 10;
  uStack_9c = 0;
  piVar1 = malloc(0x1c);
  *(int **)(this + 8) = piVar1;
  if (piVar1 == (int *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","connect",0xdd,
               "alloc socket memory failed\n");
  }
  else {
    *piVar1 = 0;
    piVar1[5] = 0;
    psVar2 = operator_new(0x10);
    iVar3 = sem_init(psVar2,0,0);
    if (iVar3 == -1) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","./include/AudioSemaphore.h","AudioSemaphore",0x33,
                 "init sem failed\n");
    }
    piVar1[1] = (int)psVar2->__size;
    ppVar4 = operator_new(0x30);
    pthread_condattr_init(local_98);
    pthread_condattr_setpshared(local_98,0);
    pthread_condattr_setclock(local_98,1);
    pthread_cond_init(ppVar4,local_98);
    pthread_condattr_destroy(local_98);
    piVar1[3] = (int)&ppVar4->__data;
    ppVar5 = operator_new(0x18);
    pthread_mutex_init(ppVar5,(pthread_mutexattr_t *)0x0);
    piVar1[2] = (int)&ppVar5->__data;
    if (piVar1[3] != 0) {
      iVar3 = 0x65;
      do {
        __fd = socket(1,1,0);
        if (__fd < 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","connect",0x104,
                     "create socket failed\n");
          *piVar1 = __fd;
        }
        else {
          pcVar9 = *(char **)this;
          memset(local_98,0,0x6e);
          __n = strlen(pcVar9);
          if (__n + 1 < 0x6d) {
            local_98[0].__size[2] = '\0';
            memcpy(local_98[0].__size + 3,pcVar9,__n);
            local_98[0].__align._0_2_ = 1;
            iVar6 = ::connect(__fd,(sockaddr *)local_98,__n + 3);
            if (-1 < iVar6) {
              *piVar1 = __fd;
              iVar3 = setsockopt(__fd,1,0x15,&local_a0,8);
              if (iVar3 < 0) {
                audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","connect",0x120,
                           "set send timeout time failed\n");
              }
              this_00 = operator_new(0x78);
              uVar7 = *(undefined4 *)(this + 0xc);
              uVar8 = *(undefined4 *)(this + 0x10);
              AudioThread::AudioThread(this_00,(void *)0x0);
              *(int **)(this_00 + 0x68) = piVar1;
              *(undefined ***)this_00 = &PTR__SktWorker_00044e98;
              *(undefined4 *)(this_00 + 0x6c) = uVar7;
              *(undefined4 *)(this_00 + 0x70) = uVar8;
              piVar1[4] = (int)this_00;
              iVar3 = AudioThread::run(this_00,"notifier listener",-1,-10);
              if (iVar3 == 0) {
                return 0;
              }
              audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","connect",0x127,
                         "run fail\n");
              return 0;
            }
            pcVar9 = "connect failed\n";
            iVar6 = 0x10e;
          }
          else {
            audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp",
                       "socket_make_sockaddr_un",0x3c,"namelen > sun_path\'s size\n");
            iVar6 = 0x108;
            pcVar9 = "socket_make_sockaddr_un failed\n";
          }
          audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","connect",iVar6,pcVar9)
          ;
          close(__fd);
          *piVar1 = -1;
        }
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          ppVar5 = (pthread_mutex_t *)piVar1[2];
          if (ppVar5 != (pthread_mutex_t *)0x0) {
            pthread_mutex_destroy(ppVar5);
            operator_delete(ppVar5,0x18);
          }
          psVar2 = (sem_t *)piVar1[1];
          if (psVar2 != (sem_t *)0x0) {
            sem_destroy(psVar2);
            operator_delete(psVar2,0x10);
          }
          ppVar4 = (pthread_cond_t *)piVar1[3];
          if (ppVar4 != (pthread_cond_t *)0x0) {
            pthread_cond_destroy(ppVar4);
            operator_delete(ppVar4,0x30);
          }
          free(*(void **)(this + 8));
          *(undefined4 *)(this + 8) = 0;
          return 2;
        }
      } while( true );
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","connect",0xf6,
               "create mutex failed\n");
    psVar2 = (sem_t *)piVar1[1];
    if (psVar2 != (sem_t *)0x0) {
      sem_destroy(psVar2);
      operator_delete(psVar2,0x10);
    }
    ppVar4 = (pthread_cond_t *)piVar1[3];
    if (ppVar4 != (pthread_cond_t *)0x0) {
      pthread_cond_destroy(ppVar4);
      operator_delete(ppVar4,0x30);
    }
    free(*(void **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  return 1;
}
