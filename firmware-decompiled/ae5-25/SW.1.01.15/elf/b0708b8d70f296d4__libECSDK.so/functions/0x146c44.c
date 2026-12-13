// 功能：功能未能确认；可见对 outsig_send、pthread_join 的调用。
// 名称：mDNSInterface_StopService
// 地址：0x146c44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSInterface_StopService(void)

{
  void *__ptr;
  undefined4 uVar1;
  int param1;

  DAT_003635c4 = 1;
  outsig_send();
  __ptr = DAT_003634ac;
  uVar1 = 0;
  if (DAT_003635d0 != 0) {
    pthread_join(DAT_003635d0,(void **)0x0);
    DAT_003635d0 = 0;
    __ptr = DAT_003634ac;
    uVar1 = DAT_003635d0;
  }
  while (DAT_003635d0 = uVar1, __ptr != (void *)0x0) {
    param1 = *(int *)((int)__ptr + 0xdcc);
    DAT_003634ac = *(void **)((int)__ptr + 0xdc8);
    printf("free service %d\n",param1);
    free(__ptr);
    printf("free service %d end\n",param1);
    __ptr = DAT_003634ac;
    uVar1 = DAT_003635d0;
  }
  DAT_003634ac = __ptr;
  return;
}
