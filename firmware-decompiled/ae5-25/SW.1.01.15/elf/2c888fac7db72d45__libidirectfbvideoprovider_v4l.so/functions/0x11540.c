// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、direct_thread_join、direct_thread_destroy、ioctl，使用字符串 "DirectFB/Video4Linux: Could not stop capturin…"，并访问全局量 LAB_000115ac，根据条件分支处理。
// 名称：FUN_00011540
// 地址：0x11540
// 组件：libidirectfbvideoprovider_v4l.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011540(int param_1,int param_2)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int iVar2;

  __mutex = (pthread_mutex_t *)(param_1 + 0x128);
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0x124) == '\0') {
LAB_000115ac:
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    *(undefined1 *)(param_1 + 0x124) = 0;
    direct_thread_join();
    direct_thread_destroy(*(undefined4 *)(param_1 + 0xe8));
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  if (*(char *)(param_1 + 0xe4) == '\0') {
    iVar2 = ioctl(*(int *)(param_1 + 8),0x40047608,&DAT_000126d4);
    if ((iVar2 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar1 = __errno_location();
      direct_messages_perror
                (*piVar1,"DirectFB/Video4Linux: Could not stop capturing (VIDIOCCAPTURE failed)!\n")
      ;
    }
    iVar2 = *(int *)(param_1 + 0xec);
    if (iVar2 == 0) goto LAB_000115ac;
    if (*(char *)(param_1 + 0xe4) == '\0') {
      dfb_surface_unlock_buffer(iVar2,param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0xec) = 0;
      pthread_mutex_unlock(__mutex);
      goto joined_r0x000115f6;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xec);
    if (iVar2 == 0) goto LAB_000115ac;
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  pthread_mutex_unlock(__mutex);
joined_r0x000115f6:
  if (param_2 == 0) {
    return 0;
  }
  fusion_reactor_detach(*(undefined4 *)(iVar2 + 0x80),param_1 + 0x140);
  return 0;
}
