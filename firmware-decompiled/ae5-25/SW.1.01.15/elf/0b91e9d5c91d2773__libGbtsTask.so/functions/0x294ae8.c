// 功能：实现 CsrLogTransportFileFlushBetweenMarks：复制、移动或整理数据；调用 pthread_mutex_lock、CsrFileTell、CsrPmemAlloc、CsrFileSeek、CsrFileRead，使用字符串 "Error during read %u bytes (read %zu) "，根据条件分支处理，包含循环遍历。
// 名称：CsrLogTransportFileFlushBetweenMarks
// 地址：0x294ae8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrLogTransportFileFlushBetweenMarks(int param_1,int param_2,int param_3)

{
  void *__s;
  pthread_mutex_t *__mutex;
  uint param1;
  uint uVar1;
  size_t local_38;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;

  __mutex = *(pthread_mutex_t **)(param_1 + 0xc);
  local_2c = __stack_chk_guard;
  pthread_mutex_lock(__mutex);
  if (__mutex[1].__data.__lock != 0) {
    CsrFileTell(__mutex[1].__data.__lock,&local_30);
    uVar1 = local_30 - param_3;
    __s = (void *)CsrPmemAlloc(0x19000);
    do {
      param1 = uVar1;
      if (0x18fff < uVar1) {
        param1 = 0x19000;
      }
      if (uVar1 < 0x19000) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 - 0x19000;
      }
      CsrFileSeek(__mutex[1].__data.__lock,param_3,0);
      CsrFileRead(__s,param1,__mutex[1].__data.__lock,&local_38);
      if (local_38 != param1) {
        printf("Error during read %u bytes (read %zu)\n",param1,local_38);
      }
      param_3 = param_3 + param1;
      CsrFileSeek(__mutex[1].__data.__lock,param_2,0);
      CsrFileWrite(__s,param1,__mutex[1].__data.__lock,auStack_34);
      param_2 = param_2 + param1;
      CsrFileFlush(__mutex[1].__data.__lock);
    } while (uVar1 != 0);
    memset(__s,0,0x19000);
    uVar1 = local_30 - param_2;
    do {
      if (uVar1 < 0x19000) {
        CsrFileWrite(__s,uVar1,__mutex[1].__data.__lock,auStack_34);
        break;
      }
      CsrFileWrite(__s,0x19000,__mutex[1].__data.__lock,auStack_34);
      uVar1 = uVar1 - 0x19000;
    } while (uVar1 != 0);
    CsrFileSeek(__mutex[1].__data.__lock,param_2,0);
    CsrFileSetEndOfFile(__mutex[1].__data.__lock);
    CsrPmemFree(__s);
  }
  pthread_mutex_unlock(__mutex);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
