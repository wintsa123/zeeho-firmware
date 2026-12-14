// 功能：实现 userial_vendor_close：清理、释放相关资源或注销对象；调用 Heartbeat_cleanup、RTK_btservice_destroyed、userial_send_close_signal、FUN_00019400、epoll_ctl，使用字符串 "%s unable to unregister fd %d from cpoll set:…"，并访问全局量 DAT_00046f70，根据条件分支处理。
// 名称：userial_vendor_close
// 地址：0x19ec4
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void userial_vendor_close(void)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;

  if (DAT_00046f70 == -1) {
    return;
  }
  DAT_000470d8 = 0;
  Heartbeat_cleanup();
  RTK_btservice_destroyed();
  userial_send_close_signal();
  FUN_00019400();
  iVar4 = epoll_ctl(DAT_00046f88,2,DAT_00046f8c,(epoll_event *)0x0);
  if (iVar4 == -1) {
    uVar2 = DAT_00046f8c;
    piVar5 = __errno_location();
    uVar3 = stdout;
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar3,"%s unable to unregister fd %d from cpoll set: %s","userial_coex_close",uVar2,
             pcVar6);
  }
  iVar4 = epoll_ctl(DAT_00046f88,2,DAT_00046f80,(epoll_event *)0x0);
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    uVar2 = stdout;
    iVar4 = DAT_00046f80;
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister fd %d from cpoll set: %s","userial_coex_close",iVar4,
             pcVar6);
  }
  iVar4 = close(DAT_00046f8c);
  if (iVar4 < 0) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","userial_coex_close",DAT_00046f8c,iVar4);
  }
  close(DAT_00046f88);
  if (DAT_000470d4 != 0xffffffff) {
    iVar4 = pthread_join(DAT_000470d4,(void **)0x0);
    if (iVar4 == 0) {
      DAT_000470d4 = 0xffffffff;
      bw_debug(stdout,"%s vnd_userial.thread_coex_id  pthread_join_success result %d",
               "userial_coex_close",0);
    }
    else {
      bw_debug(stdout,"%s vnd_userial.thread_coex_id  pthread_join_failed result %d",
               "userial_coex_close",1);
    }
  }
  _DAT_00046f88 = 0xff;
  if ((0 < DAT_00046f74) && (iVar4 = close(DAT_00046f74), iVar4 < 0)) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","userial_socket_close",DAT_00046f74,iVar4);
  }
  iVar4 = epoll_ctl(DAT_00046f84,2,DAT_00046f78,(epoll_event *)0x0);
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    uVar2 = stdout;
    iVar4 = DAT_00046f78;
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister fd %d from epoll set: %s","userial_socket_close",iVar4,
             pcVar6);
  }
  iVar4 = epoll_ctl(DAT_00046f84,2,DAT_00046f80,(epoll_event *)0x0);
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    uVar2 = stdout;
    iVar4 = DAT_00046f80;
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister signal fd %d from epoll set: %s","userial_socket_close",
             iVar4,pcVar6);
  }
  if ((0 < DAT_00046f78) && (iVar4 = close(DAT_00046f78), iVar4 < 0)) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","userial_socket_close",DAT_00046f78,iVar4);
  }
  if (DAT_000470cc != 0xffffffff) {
    iVar4 = pthread_join(DAT_000470cc,(void **)0x0);
    if (iVar4 < 0) {
      bw_debug(stdout,"data thread pthread_join()  vnd_userial.thread_socket_id failed result:%d");
    }
    else {
      DAT_000470cc = 0xffffffff;
      bw_debug(stdout,
               "data thread pthread_join() vnd_userial.thread_socket_id pthread_join_success result:%d"
              );
    }
  }
  if (0 < DAT_00046f84) {
    close(DAT_00046f84);
  }
  if ((0 < DAT_00046f7c) && (iVar4 = close(DAT_00046f7c), iVar4 < 0)) {
    bw_debug(stdout,"%s (signal fd[0]:%d) FAILED result:%d","userial_socket_close",DAT_00046f7c,
             iVar4);
  }
  if ((0 < DAT_00046f80) && (iVar4 = close(DAT_00046f80), iVar4 < 0)) {
    bw_debug(stdout,"%s (signal fd[1]:%d) FAILED result:%d","userial_socket_close",DAT_00046f80,
             iVar4);
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0xffffffffffffffff;
  auVar1 = auVar1 << 0x40 | auVar1;
  DAT_00046f74 = *(int *)auVar1;
  DAT_00046f78 = *(int *)(auVar1 + (undefined1  [16])0x4);
  DAT_00046f7c = *(int *)(auVar1 + (undefined1  [16])0x8);
  DAT_00046f80 = *(int *)(auVar1 + (undefined1  [16])0xc);
  DAT_00046f84 = 0xffffffff;
  userial_quene_close();
  if (((int)((uint)rtkbt_transtype << 0x1f) < 0) && ((rtkbt_transtype & 0x50) != 0)) {
    (**(code **)(DAT_00047908 + 4))();
    h5_snoop_cleanup();
  }
  DAT_00046f70 = 0xffffffff;
  DAT_000470e8 = 0;
  if (DAT_00047900 != 0) {
    (**(code **)(DAT_00047900 + 0xc))();
  }
  DAT_00047900 = 0;
  bw_debug(stdout,"%s finish","userial_vendor_close");
  return;
}
