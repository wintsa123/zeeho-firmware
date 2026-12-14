// 功能：实现 spp_app_socket_thread：处理相关业务逻辑；调用 is_log_enable、get_log_level、syscall、__android_log_print、prctl，使用字符串 "goc-ipc"，并访问全局量 DAT_0004901c，根据条件分支处理。
// 名称：spp_app_socket_thread
// 地址：0x20b88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* spp_app_socket_thread(void*) */

void spp_app_socket_thread(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __size;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  void **ppvVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined4 local_53c;
  timeval local_538;
  int local_530;
  undefined2 local_52c;
  void *local_528;
  fd_set local_524;
  char acStack_4a4 [132];
  uchar auStack_420 [1012];
  undefined4 local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable(param_1);
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    lVar7 = syscall(0xe0);
    __android_log_print(4,"goc-ipc","%s thread tid=%d\n","spp_app_socket_thread",lVar7);
  }
  prctl(0xf,"spp_app_socket_thread");
  local_53c = 0;
  do {
    do {
      while( true ) {
        ppvVar9 = &local_528;
        do {
          ppvVar9 = ppvVar9 + 1;
          *ppvVar9 = (void *)0x0;
        } while (ppvVar9 != (void **)(local_524.fds_bits + 0x1f));
        iVar1 = 0;
        uVar13 = 0xffffffff;
        pcVar12 = spp_device + 8;
        do {
          if ((*pcVar12 != '\0') && (-1 < *(int *)(pcVar12 + -4))) {
            iVar2 = fcntl(*(int *)(pcVar12 + -4),3,&local_53c);
            if (iVar2 < 0) {
              iVar2 = is_log_enable();
              if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
                piVar3 = __errno_location();
                pcVar6 = strerror(*piVar3);
                __android_log_print(6,"goc-ipc",
                                    "%s(%d): socket error,close and then connect socket err:%s\n",
                                    "spp_app_socket_thread",0x18c2,pcVar6);
              }
              close(*(int *)(pcVar12 + -4));
              uVar4 = spp_socket_open(*(undefined4 *)(spp_device + iVar1 * 0x104 + 9),
                                      *(undefined2 *)(spp_device + iVar1 * 0x104 + 0xd),pcVar12[-8])
              ;
              *(undefined4 *)(pcVar12 + -4) = uVar4;
            }
            else {
              uVar10 = *(uint *)(pcVar12 + -4);
              bVar15 = uVar13 < uVar10;
              if ((int)uVar13 < (int)uVar10) {
                uVar13 = uVar10;
              }
              uVar8 = uVar10 + 0x1f & (int)uVar10 >> 0x20;
              if (bVar15) {
                uVar8 = uVar10;
              }
              local_524.fds_bits[(int)uVar8 >> 5] =
                   local_524.fds_bits[(int)uVar8 >> 5] | 1 << ((int)uVar10 % 0x20 & 0xffU);
            }
          }
          iVar1 = iVar1 + 1;
          pcVar12 = pcVar12 + 0x104;
        } while (iVar1 != 8);
        if (uVar13 != 0xffffffff) break;
        usleep(1000);
      }
      iVar2 = 0;
      local_538.tv_usec = 0;
      local_538.tv_sec = 1;
      iVar1 = select(uVar13 + 1,&local_524,(fd_set *)0x0,(fd_set *)0x0,&local_538);
    } while (iVar1 < 1);
    iVar1 = 0x53355;
    do {
      uVar13 = *(uint *)(iVar1 + -5);
      if (uVar13 != 0xffffffff) {
        uVar10 = uVar13 + 0x1f & (int)uVar13 >> 0x20;
        if (((int)uVar13 >> 0x1e & 1U) == 0) {
          uVar10 = uVar13;
        }
        if ((local_524.fds_bits[(int)uVar10 >> 5] >> ((int)uVar13 % 0x20 & 0xffU)) << 0x1f < 0) {
          __size = read(uVar13,auStack_420,0x3f4);
          if (__size == 0) {
            usleep(5000);
            piVar3 = __errno_location();
            if (*piVar3 == 0) {
              iVar14 = get_time();
              if (DAT_0004901c == 0) {
                DAT_00049020 = DAT_00049020 + 1;
                DAT_0004901c = iVar14;
              }
              else {
                DAT_00049020 = DAT_00049020 + 1;
                if (0 < iVar14 - DAT_0004901c) {
                  iVar5 = is_log_enable();
                  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
                    uVar11 = 1;
                    uVar4 = FUN_00029478(DAT_00049020,iVar14 - DAT_0004901c);
                    __android_log_print(4,"goc-ipc","%s %ld B/s len:%d","readfail:",uVar4,uVar11);
                  }
                  DAT_00049020 = 0;
                  DAT_0004901c = iVar14;
                }
              }
            }
            else {
              close(*(int *)(iVar1 + -5));
              *(undefined4 *)(iVar1 + -5) = 0xffffffff;
              if ((*piVar3 != 0x6f) && (*(char *)(iVar1 + -1) != '\0')) {
                iVar14 = is_log_enable();
                if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                  pcVar12 = strerror(*piVar3);
                  __android_log_print(6,"goc-ipc","errno != ECONNREFUSED index:%d,reson:%s",iVar2,
                                      pcVar12);
                }
                if (*piVar3 != 9) goto LAB_00020dfe;
                iVar14 = is_log_enable();
                if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                  __android_log_print(6,"goc-ipc","bad file descriptor ,destroy");
                }
              }
            }
          }
          else if ((int)__size < 0) {
            piVar3 = __errno_location();
            if (*piVar3 != 4 && *piVar3 != 0xb) {
              iVar14 = is_log_enable();
              if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                uVar11 = *(undefined4 *)(iVar1 + -5);
                uVar4 = *(undefined4 *)(iVar1 + -9);
                pcVar12 = strerror(*piVar3);
                __android_log_print(6,"goc-ipc",
                                    "spp_socket_on_data socket:%d spp_id:%d count:%d error:%s",
                                    uVar11,uVar4,__size,pcVar12);
              }
              usleep(10000);
              iVar14 = is_log_enable();
              if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                pcVar12 = strerror(*piVar3);
                __android_log_print(6,"goc-ipc","read fail2:%s",pcVar12);
              }
              close(*(int *)(iVar1 + -5));
LAB_00020dfe:
              uVar4 = spp_socket_open(*(undefined4 *)(spp_device + iVar2 * 0x104 + 9),
                                      *(undefined2 *)(spp_device + iVar2 * 0x104 + 0xd),
                                      *(undefined1 *)(iVar1 + -9));
              *(undefined4 *)(iVar1 + -5) = uVar4;
            }
          }
          else {
            iVar14 = *(int *)(iVar1 + -9);
            local_52c = (undefined2)__size;
            local_530 = iVar14;
            local_528 = malloc(__size);
            if (local_528 != (void *)0x0) {
              memcpy(local_528,auStack_420,__size);
              memset(acStack_4a4,0,0x81);
              snprintf(acStack_4a4,0x81,"Send2Ap[%d]:",iVar14);
              spb_print_hex(acStack_4a4,auStack_420,__size);
              pthread_mutex_lock((pthread_mutex_t *)rfcomm_socket_mutex);
              if (DAT_00048fbc == (code *)0x0) {
                iVar14 = is_log_enable();
                if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                  __android_log_print(6,"goc-ipc","unkown rfcommand callback");
                }
              }
              else {
                (*DAT_00048fbc)(iVar1,4,&local_530);
              }
              pthread_mutex_unlock((pthread_mutex_t *)rfcomm_socket_mutex);
              free(local_528);
            }
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x104;
    } while (iVar2 != 8);
  } while( true );
}
