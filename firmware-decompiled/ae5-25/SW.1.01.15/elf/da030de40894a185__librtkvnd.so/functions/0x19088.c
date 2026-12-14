// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、prctl、bw_debug、epoll_wait、__errno_location，使用字符串 "userial_recv_socket_thread"，并访问全局量 DAT_000470d8，根据条件分支处理。
// 名称：FUN_00019088
// 地址：0x19088
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019088(void)

{
  undefined4 uVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  epoll_event *peVar7;
  undefined1 local_428 [1028];

  memset((epoll_event *)local_428,0,0x400);
  prctl(0xf,"userial_recv_socket_thread",0,0,0);
joined_r0x000190bc:
  if (DAT_000470d8 == '\0') {
    bw_debug(stdout,"%s exit","userial_recv_socket_thread");
    return 0;
  }
LAB_000190ee:
  iVar2 = epoll_wait(DAT_00046f84,(epoll_event *)local_428,0x20,500);
  if (DAT_000470d8 == '\0') {
    if (iVar2 != -1) goto LAB_00019108;
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
  else {
    if (iVar2 != -1) {
      if (iVar2 < 1) goto LAB_000190ee;
      peVar7 = (epoll_event *)local_428;
      do {
        pvVar6 = (peVar7->data).ptr;
        if (pvVar6 != (void *)0x0) {
          uVar3 = peVar7->events;
          if (((uVar3 & 0x2019) != 0) && (*(code **)((int)pvVar6 + 0x20) != (code *)0x0)) {
            (**(code **)((int)pvVar6 + 0x20))(*(undefined4 *)((int)pvVar6 + 4));
            uVar3 = peVar7->events;
          }
          if (((int)(uVar3 << 0x1d) < 0) && (*(code **)((int)pvVar6 + 0x24) != (code *)0x0)) {
            (**(code **)((int)pvVar6 + 0x24))(*(undefined4 *)((int)pvVar6 + 4));
          }
        }
        peVar7 = peVar7 + 1;
      } while ((epoll_event *)local_428 + iVar2 != peVar7);
      goto joined_r0x000190bc;
    }
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if (iVar2 == 4) goto LAB_000190ee;
  }
  uVar1 = stdout;
  pcVar5 = strerror(iVar2);
  bw_debug(uVar1,"%s error in epoll_wait: %s","userial_recv_socket_thread",pcVar5);
  if (DAT_000470d8 == '\0') goto LAB_00019108;
  goto LAB_000190ee;
LAB_00019108:
  bw_debug(stdout,"%s thread_running %d","userial_recv_socket_thread",0);
  goto joined_r0x000190bc;
}
