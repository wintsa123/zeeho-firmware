// 功能：实现 userial_vendor_close：清理、释放相关资源或注销对象；调用 Heartbeat_cleanup、RTK_btservice_destroyed、userial_send_close_signal、close、pthread_join，操作全局量 DAT_0003b418、DAT_0003b580，根据条件分支处理。
// 名称：userial_vendor_close
// 地址：0x17b50
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void userial_vendor_close(void)

{
  undefined1 auVar1 [16];
  int iVar2;

  if (DAT_0003b418 != -1) {
    DAT_0003b580 = 0;
    Heartbeat_cleanup();
    RTK_btservice_destroyed();
    userial_send_close_signal();
    if (0 < DAT_0003b418) {
      close(DAT_0003b418);
    }
    if (DAT_0003b578 != 0xffffffff) {
      pthread_join(DAT_0003b578,(void **)0x0);
    }
    epoll_ctl(DAT_0003b430,2,DAT_0003b434,(epoll_event *)0x0);
    epoll_ctl(DAT_0003b430,2,DAT_0003b428,(epoll_event *)0x0);
    close(DAT_0003b434);
    close(DAT_0003b430);
    if ((DAT_0003b57c != 0xffffffff) &&
       (iVar2 = pthread_join(DAT_0003b57c,(void **)0x0), iVar2 == 0)) {
      DAT_0003b57c = 0xffffffff;
    }
    _DAT_0003b430 = 0xff;
    if (0 < DAT_0003b41c) {
      close(DAT_0003b41c);
    }
    epoll_ctl(DAT_0003b42c,2,DAT_0003b420,(epoll_event *)0x0);
    epoll_ctl(DAT_0003b42c,2,DAT_0003b428,(epoll_event *)0x0);
    if (0 < DAT_0003b420) {
      close(DAT_0003b420);
    }
    if ((DAT_0003b574 != 0xffffffff) &&
       (iVar2 = pthread_join(DAT_0003b574,(void **)0x0), -1 < iVar2)) {
      DAT_0003b574 = 0xffffffff;
    }
    if (0 < DAT_0003b42c) {
      close(DAT_0003b42c);
    }
    if (0 < DAT_0003b424) {
      close(DAT_0003b424);
    }
    if (0 < DAT_0003b428) {
      close(DAT_0003b428);
    }
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0xffffffffffffffff;
    auVar1 = auVar1 << 0x40 | auVar1;
    DAT_0003b41c = *(int *)auVar1;
    DAT_0003b420 = *(int *)(auVar1 + (undefined1  [16])0x4);
    DAT_0003b424 = *(int *)(auVar1 + (undefined1  [16])0x8);
    DAT_0003b428 = *(int *)(auVar1 + (undefined1  [16])0xc);
    DAT_0003b42c = -1;
    userial_quene_close();
    if ((rtkbt_transtype & 0x11) == 0x11) {
      (**(code **)(DAT_0003c5d0 + 4))();
    }
    DAT_0003b418 = -1;
    DAT_0003b590 = 0;
    if (DAT_0003bda8 != 0) {
      (**(code **)(DAT_0003bda8 + 0xc))();
    }
    DAT_0003bda8 = 0;
  }
  return;
}
