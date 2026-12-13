// 功能：功能未能确认；可见对 pthread_attr_init、__pthread_get_minstack 的调用。
// 名称：FUN_422038e0
// 地址：0x422038e0
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_422038e0(void)

{
  size_t __stacksize;
  int iVar1;
  pthread_t local_138;
  pthread_attr_t pStack_134;
  sigset_t local_110;
  undefined1 auStack_90 [128];

  pthread_attr_init(&pStack_134);
  __stacksize = __pthread_get_minstack(&pStack_134);
  pthread_attr_setstacksize(&pStack_134,__stacksize);
  sigfillset(&local_110);
  local_110.__val[0] = local_110.__val[0] | 0x80000000;
  FUN_42203790(2,&local_110,auStack_90,8);
  iVar1 = pthread_create(&local_138,&pStack_134,FUN_422037b0 + 1,(void *)0x0);
  if (iVar1 == 0) {
    DAT_42215240 = *(undefined4 *)(local_138 + 0x68);
  }
  FUN_42203790(2,auStack_90,0,8);
  pthread_attr_destroy(&pStack_134);
  FUN_42203af0(0,0,&LAB_42203798_1);
  return;
}
