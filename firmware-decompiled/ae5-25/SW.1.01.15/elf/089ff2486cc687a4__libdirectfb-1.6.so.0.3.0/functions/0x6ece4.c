// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct_mutex_lock、direct_mutex_unlock、direct_socketpair、direct_messages_derror、s，使用字符串 "%s(): direct_socketpair( PF_LOCAL, SOCK_STREA…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ece4
// 地址：0x6ece4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0006ece4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    iVar4 = 0x192fa3ac;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      return 0x192fa3b1;
    }
    iVar5 = iVar4 + 0x1c;
    direct_mutex_lock(iVar5);
    if (*(char *)(iVar4 + 0x68) != '\0') {
      direct_mutex_unlock(iVar5);
      return 0x192fa3b8;
    }
    iVar1 = direct_socketpair(1,1,0,iVar4 + 0x6c);
    if (iVar1 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"%s(): direct_socketpair( PF_LOCAL, SOCK_STREAM, 0, fds ) failed!\n",
                   "IDirectFBEventBuffer_CreateFileDescriptor");
      }
      direct_mutex_unlock(iVar5);
      return iVar1;
    }
    *(undefined1 *)(iVar4 + 0x68) = 1;
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)(iVar4 + 0x38));
    if (iVar1 != 0) {
      piVar3 = __errno_location();
      errno2result(*piVar3);
    }
    uVar2 = direct_thread_create(0xfffffff1,0x6e871,iVar4,"EventBufferFeed");
    *(undefined4 *)(iVar4 + 0x74) = uVar2;
    direct_mutex_unlock(iVar5);
    *param_2 = *(undefined4 *)(iVar4 + 0x6c);
    iVar4 = 0;
  }
  return iVar4;
}
