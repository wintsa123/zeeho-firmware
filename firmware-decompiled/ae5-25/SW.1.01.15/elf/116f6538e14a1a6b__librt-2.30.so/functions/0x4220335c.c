// 功能：功能未能确认；可见对 __recv、pthread_create 的调用。
// 名称：FUN_4220335c
// 地址：0x4220335c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4220335c(void)

{
  int iVar1;
  pthread_t pStack_3c;
  undefined1 auStack_38 [8];
  pthread_attr_t *local_30;
  char local_19;

  do {
    while( true ) {
      do {
        iVar1 = __recv(DAT_422151ac,auStack_38,0x20,0x4100);
      } while (iVar1 < 0x20);
      if (local_19 == '\x01') break;
      if (local_19 == '\x02') {
        free(local_30);
      }
    }
    iVar1 = pthread_create(&pStack_3c,local_30,(__start_routine *)&LAB_422033dc_1,auStack_38);
    if (iVar1 == 0) {
      __pthread_barrier_wait(&DAT_4221520c);
    }
  } while( true );
}
