// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 setsockopt、FUN_0009ad38、close、pthread_cancel、pthread_join，使用字符串 "setsockopt(IP_DROP_MEMBERSHIP)"，并访问全局量 LAB_0009ad80，根据条件分支处理。
// 名称：FUN_0009ad6c
// 地址：0x9ad6c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ad6c(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  iVar5 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar5 + 0x14) != 0) && (*(int *)(param_1 + 0x10) << 0x1f < 0)) {
    sVar4 = *(short *)(iVar5 + 0x28);
    iVar1 = *(int *)(iVar5 + 4);
    if (sVar4 == 2) {
      local_2c = *(undefined4 *)(iVar5 + 0x2c);
      local_28 = *(undefined4 *)((int)DWORD_ARRAY_000100fc + iVar5 + 0x28);
      iVar3 = setsockopt(iVar1,0,0x24,&local_2c,8);
      if (iVar3 < 0) {
        FUN_0009ad38(0,0x10,"setsockopt(IP_DROP_MEMBERSHIP)");
        goto LAB_0009ad80;
      }
      sVar4 = *(short *)(iVar5 + 0x28);
    }
    if (sVar4 == 10) {
      local_2c = *(undefined4 *)(iVar5 + 0x30);
      local_28 = *(undefined4 *)(iVar5 + 0x34);
      uStack_24 = *(undefined4 *)(iVar5 + 0x38);
      uStack_20 = *(undefined4 *)(iVar5 + 0x3c);
      local_1c = 0;
      iVar1 = setsockopt(iVar1,0x29,0x15,&local_2c,0x14);
      if (iVar1 < 0) {
        FUN_0009ad38(0,0x10,"setsockopt(IPV6_DROP_MEMBERSHIP)");
      }
    }
  }
LAB_0009ad80:
  close(*(int *)(iVar5 + 4));
  if (*(int *)(iVar5 + 0x108) != 0) {
    pthread_cancel(*(pthread_t *)(iVar5 + 0xbc));
    iVar1 = pthread_join(*(pthread_t *)(iVar5 + 0xbc),(void **)0x0);
    if (iVar1 != 0) {
      pcVar2 = strerror(iVar1);
      av_log(param_1,0x10,"pthread_join(): %s\n",pcVar2);
    }
    pthread_mutex_destroy((pthread_mutex_t *)(iVar5 + 0xc0));
    pthread_cond_destroy((pthread_cond_t *)(iVar5 + 0xd8));
  }
  av_fifo_freep(iVar5 + 0xb4);
  return 0;
}
