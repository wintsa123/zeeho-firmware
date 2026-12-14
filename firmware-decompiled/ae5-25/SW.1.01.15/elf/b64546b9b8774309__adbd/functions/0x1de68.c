// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 access、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "/dev/usb-ffs/adb/ep0"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001de68
// 地址：0x1de68
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001de68(void)

{
  FILE *pFVar1;
  int iVar2;
  pthread_cond_t *ppVar3;
  int *piVar4;
  pthread_t pStack_40;
  pthread_attr_t pStack_3c;

  iVar2 = access("/dev/usb-ffs/adb/ep0",0);
  if (iVar2 == 0) {
    if (DAT_000e6488 << 0x1a < 0) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","usb_linux_client.c","usb_ffs_init");
      pFVar1 = stderr;
      *piVar4 = iVar2;
      fwrite("[ usb_init - using FunctionFS ]\n",1,0x20,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar4 = iVar2;
    }
    ppVar3 = calloc(1,0x68);
    *(undefined1 **)((int)ppVar3 + 0x48) = &LAB_0001d6d0_1;
    *(undefined1 **)((int)ppVar3 + 0x4c) = &LAB_0001d494_1;
    *(undefined **)((int)ppVar3 + 0x50) = &DAT_0001cf49;
    *(undefined4 *)((int)ppVar3 + 0x58) = 0xffffffff;
    *(undefined4 *)((int)ppVar3 + 0x5c) = 0xffffffff;
    pthread_cond_init(ppVar3,(pthread_condattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(ppVar3 + 1),(pthread_mutexattr_t *)0x0);
    if (DAT_000e6488 << 0x1a < 0) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","usb_linux_client.c","usb_ffs_init");
      pFVar1 = stderr;
      *piVar4 = iVar2;
      fwrite("[ usb_init - starting thread ]\n",1,0x1f,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar4 = iVar2;
    }
    pthread_attr_init(&pStack_3c);
    pthread_attr_setdetachstate(&pStack_3c,1);
    iVar2 = pthread_create(&pStack_40,&pStack_3c,FUN_0001daac + 1,ppVar3);
    if (iVar2 == 0) {
      return;
    }
    FUN_00012a14("[ cannot create usb thread ]\n");
    return;
  }
  ppVar3 = calloc(1,0x68);
  *(undefined1 **)((int)ppVar3 + 0x48) = &LAB_0001d910_1;
  *(undefined1 **)((int)ppVar3 + 0x4c) = &LAB_0001d12c_1;
  *(undefined **)((int)ppVar3 + 0x50) = &DAT_0001d091;
  *(undefined4 *)((int)ppVar3 + 0x54) = 0xffffffff;
  pthread_cond_init(ppVar3,(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(ppVar3 + 1),(pthread_mutexattr_t *)0x0);
  iVar2 = FUN_0001d2c8("/dev/android_adb_enable",2);
  if (iVar2 < 0) {
    if (-1 < DAT_000e6488 << 0x1a) goto LAB_0001df64;
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","usb_linux_client.c","usb_adb_init");
    pFVar1 = stderr;
    *piVar4 = iVar2;
    fwrite("failed to open /dev/android_adb_enable\n",1,0x27,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar4 = iVar2;
  }
  else {
    fcntl(iVar2,2,1);
  }
  if (DAT_000e6488 << 0x1a < 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","usb_linux_client.c","usb_adb_init");
    pFVar1 = stderr;
    *piVar4 = iVar2;
    fwrite("[ usb_init - starting thread ]\n",1,0x1f,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar4 = iVar2;
  }
LAB_0001df64:
  pthread_attr_init(&pStack_3c);
  pthread_attr_setdetachstate(&pStack_3c,1);
  iVar2 = pthread_create(&pStack_40,&pStack_3c,FUN_0001d2f4 + 1,ppVar3);
  if (iVar2 == 0) {
    return;
  }
  FUN_00012a14("cannot create usb thread");
  return;
}
