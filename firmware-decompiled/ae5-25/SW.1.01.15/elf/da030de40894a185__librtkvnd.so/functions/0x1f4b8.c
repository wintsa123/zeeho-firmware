// 功能：实现 h5_snoop_cleanup：清理、释放相关资源或注销对象；调用 epoll_ctl、__errno_location、strerror、bw_debug、close，使用字符串 "%s unable to unregister fd %d from epoll set:…"，并访问全局量 DAT_00048ee0，根据条件分支处理。
// 名称：h5_snoop_cleanup
// 地址：0x1f4b8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void h5_snoop_cleanup(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;

  if (DAT_00048ee0._4_4_ == 0xffffffff) {
    return;
  }
  DAT_00048ee0._0_1_ = 0;
  iVar3 = epoll_ctl((int)DAT_00048ee8,2,DAT_00048ee8._4_4_,(epoll_event *)0x0);
  uVar2 = stdout;
  if (iVar3 == -1) {
    uVar1 = DAT_00048ee8._4_4_;
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister fd %d from epoll set: %s","h5_snoop_cleanup",uVar1,
             pcVar6);
  }
  iVar4 = epoll_ctl((int)DAT_00048ee8,2,(int)DAT_00048ef0,(epoll_event *)0x0);
  uVar2 = stdout;
  iVar3 = (int)DAT_00048ef0;
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister fd %d from cpoll set: %s","h5_snoop_cleanup",iVar3,
             pcVar6);
  }
  iVar3 = close(DAT_00048ee8._4_4_);
  if (iVar3 < 0) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","h5_snoop_cleanup",DAT_00048ee8._4_4_,iVar3);
  }
  close((int)DAT_00048ee8);
  if (DAT_00048ee0._4_4_ != 0xffffffff) {
    iVar3 = pthread_join(DAT_00048ee0._4_4_,(void **)0x0);
    if (iVar3 == 0) {
      DAT_00048ee0._4_4_ = 0xffffffff;
    }
    else {
      bw_debug(stdout,"%s h5_snoop.h5_thread_id  pthread_join_failed","h5_snoop_cleanup");
    }
  }
  DAT_00048ee8 = 0xff;
  if (DAT_00048edc != -1) {
    close(DAT_00048edc);
  }
  DAT_00048edc = 0xffffffff;
  RtbQueueFree(DAT_00048ef0._4_4_);
  return;
}
