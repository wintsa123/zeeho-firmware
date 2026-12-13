// 功能：功能未能确认；可见对 pthread_create、__errno_location 的调用。
// 名称：RTK_btservice_thread_start
// 地址：0x23b24
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 RTK_btservice_thread_start(void)

{
  undefined4 uVar1;
  pthread_t *ppVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;

  ppVar2 = (pthread_t *)(DAT_00049314 + 0x10);
  *(undefined1 *)(DAT_00049314 + 0x6d) = 1;
  iVar3 = pthread_create(ppVar2,(pthread_attr_t *)0x0,FUN_00023454 + 1,(void *)0x0);
  uVar1 = stdout;
  if (iVar3 != 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"pthread_create epoll_thread: %s",pcVar5);
    return 0xffffffff;
  }
  ppVar2 = (pthread_t *)(DAT_00049314 + 0xc);
  *(undefined1 *)(DAT_00049314 + 0x6c) = 1;
  iVar3 = pthread_create(ppVar2,(pthread_attr_t *)0x0,FUN_0002315c + 1,(void *)0x0);
  uVar1 = stdout;
  if (iVar3 == 0) {
    return 0;
  }
  piVar4 = __errno_location();
  pcVar5 = strerror(*piVar4);
  bw_debug(uVar1,"pthread_create cmdready_thread: %s",pcVar5);
  return 0xffffffff;
}
