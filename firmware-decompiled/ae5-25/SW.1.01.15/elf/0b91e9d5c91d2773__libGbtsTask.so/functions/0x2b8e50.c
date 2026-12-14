// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ap_is_log_enable、get_log_level、syscall、__android_log_print、prctl，使用字符串 "%s thread tid=%d "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002b8e50
// 地址：0x2b8e50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002b8e50(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  socklen_t local_90;
  sockaddr asStack_8c [7];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    lVar5 = syscall(0xe0);
    __android_log_print(4,&DAT_002fd634,"%s thread tid=%d\n","aosp_socket_listener",lVar5);
  }
  local_90 = 0x6e;
  prctl(0xf,"aosp_socket_listener");
  is_socket_listen_locking = 1;
  pthread_mutex_lock((pthread_mutex_t *)socket_mutex);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"aosp_socket_listener lock");
  }
  iVar1 = accept(*param_1,asStack_8c,&local_90);
  if (iVar1 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,&DAT_002fd634,"aosp socket server,accept error:%s\n",pcVar4);
    }
    pthread_mutex_unlock((pthread_mutex_t *)socket_mutex);
    iVar1 = ap_is_log_enable();
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"aosp socket server,accept Success\n");
    }
    if (((char)param_1[4] != '\0') && (param_1[1] != -1)) {
      close(param_1[1]);
    }
    param_1[1] = iVar1;
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(param_1);
    }
    pthread_mutex_unlock((pthread_mutex_t *)socket_mutex);
    is_socket_listen_locking = 0;
    iVar1 = ap_is_log_enable();
  }
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"aosp_socket_listener unlock");
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
