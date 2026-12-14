// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_mutex_lock、FUN_0006e12c、direct_messages_warn、direct_mutex_unlock、write，使用字符串 "IDirectFBEventBuffer_Feed"，并访问全局量 LAB_0006e89a，根据条件分支处理。
// 名称：FUN_0006e870
// 地址：0x6e870
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e870(undefined4 param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_2 + 0x1c);
  direct_mutex_lock(__mutex);
LAB_0006e89a:
  if (*(char *)(param_2 + 0x68) != '\0') {
    iVar5 = *(int *)(param_2 + 0x18);
    if (iVar5 != 0) {
      do {
        if (*(char *)(param_2 + 0x11c) == '\0') {
          iVar4 = *(int *)(iVar5 + 4);
          iVar3 = *(int *)(iVar5 + 8);
          if (iVar4 == 0) goto LAB_0006e942;
LAB_0006e8de:
          *(int *)(iVar4 + 8) = iVar3;
        }
        else {
          FUN_0006e12c(param_2 + 0x78,*(undefined4 *)(iVar5 + 0x10),iVar5 + 0x14,0xffffffff);
          iVar4 = *(int *)(iVar5 + 4);
          iVar3 = *(int *)(iVar5 + 8);
          if (iVar4 != 0) goto LAB_0006e8de;
LAB_0006e942:
          *(int *)(*(int *)(param_2 + 0x18) + 8) = iVar3;
        }
        if (iVar5 == *(int *)(param_2 + 0x18)) {
          *(int *)(param_2 + 0x18) = iVar4;
        }
        else {
          *(int *)(iVar3 + 4) = iVar4;
        }
        *(undefined4 *)(iVar5 + 4) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        if (*(int *)(iVar5 + 0x10) == 4) {
          if (*direct_config << 0x1d < 0) goto LAB_0006e8c6;
          direct_messages_warn
                    ("IDirectFBEventBuffer_Feed","idirectfbinputbuffer.c",0x437,
                     "universal events not supported in pipe mode");
          iVar5 = *(int *)(param_2 + 0x18);
          cVar1 = *(char *)(param_2 + 0x68);
        }
        else {
          direct_mutex_unlock(__mutex);
          write(*(int *)(param_2 + 0x70),(void *)(iVar5 + 0x10),0xf0);
          direct_free(iVar5);
          direct_mutex_lock(__mutex);
LAB_0006e8c6:
          iVar5 = *(int *)(param_2 + 0x18);
          cVar1 = *(char *)(param_2 + 0x68);
        }
        if (iVar5 == 0) goto LAB_0006e91a;
        if (cVar1 == '\0') goto LAB_0006e91c;
      } while( true );
    }
    goto LAB_0006e948;
  }
LAB_0006e91c:
  direct_mutex_unlock(__mutex);
  return 0;
LAB_0006e91a:
  if (cVar1 == '\0') goto LAB_0006e91c;
LAB_0006e948:
  iVar5 = pthread_cond_wait((pthread_cond_t *)(param_2 + 0x38),__mutex);
  if (iVar5 != 0) {
    piVar2 = __errno_location();
    errno2result(*piVar2);
  }
  goto LAB_0006e89a;
}
