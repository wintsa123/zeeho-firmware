// 功能：功能未能确认；可见对 __socket、__pthread_barrier_init 的调用。
// 名称：FUN_4220340c
// 地址：0x4220340c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4220340c(void)

{
  int iVar1;
  size_t __stacksize;
  int iVar2;
  pthread_t local_c0;
  pthread_attr_t pStack_bc;
  __sigset_t _Stack_98;

  if ((DAT_422151ac != -1) || (DAT_422151ac = __socket(0x10,0x80003,0), DAT_422151ac != -1)) {
    iVar1 = __pthread_barrier_init(&DAT_4221520c,0,2);
    if (iVar1 == 0) {
      pthread_attr_init(&pStack_bc);
      pthread_attr_setdetachstate(&pStack_bc,1);
      __stacksize = __pthread_get_minstack(&pStack_bc);
      pthread_attr_setstacksize(&pStack_bc,__stacksize);
      iVar1 = FUN_422033bc(0,&_Stack_98);
      iVar2 = pthread_create(&local_c0,&pStack_bc,FUN_4220335c + 1,(void *)0x0);
      if (iVar1 == 0) {
        pthread_sigmask(2,&_Stack_98,(__sigset_t *)0x0);
      }
      pthread_attr_destroy(&pStack_bc);
      if (iVar2 == 0) {
        if ((DAT_42215220 != 0) || (iVar1 = FUN_42203af0(0,0,&LAB_4220334c_1), iVar1 == 0)) {
          DAT_42215220 = 1;
          return;
        }
        pthread_cancel(local_c0);
      }
    }
    __close_nocancel(DAT_422151ac);
    DAT_422151ac = -1;
  }
  return;
}
