// 功能：实现 RTK_btservice_thread_start：初始化、分配或创建对象并建立所需关联；调用 pthread_create、__errno_location、strerror、bw_debug，使用字符串 "pthread_create epoll_thread: %s"，并访问全局量 DAT_00049314，根据条件分支处理。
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
