// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00017bec
// 地址：0x17bec
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00017bec(int param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *__s;
  int *piVar1;
  int iVar2;

  if (DAT_000e6488 << 0x1c < 0) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport_usb.c","init_usb_transport");
    __s = stderr;
    *piVar1 = iVar2;
    fwrite("transport: usb\n",1,0xf,__s);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar1 = iVar2;
  }
  DAT_000e32e4 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x17bd9;
  *(undefined1 **)(param_1 + 0x14) = &LAB_00017bd0_1;
  *(undefined1 **)(param_1 + 8) = &LAB_00017a08_1;
  *(undefined4 *)(param_1 + 0x44) = param_3;
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 **)(param_1 + 0xc) = &LAB_00017904_1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  return;
}
