// 功能：注销 rtnl_link_ops：持有 RTNL 锁并等待并发 newlink 注册结束（等待队列），调用 __rtnl_link_unregister 删除相关设备，最后 netdev_run_todo 并解锁。
// 名称：rtnl_link_unregister
// 地址：0xc0635994
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_link_unregister(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ****ppppuStack_18;
  undefined4 ****ppppuStack_14;

  mutex_lock(&DAT_c082eb74);
  uStack_24 = 0;
  ppppuStack_18 = &ppppuStack_18;
  uStack_1c = 0xc043a1d5;
  uStack_20 = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  ppppuStack_14 = ppppuStack_18;
  add_wait_queue(&DAT_c082eed0,&uStack_24);
  while (mutex_lock(&DAT_c082ef70), puVar1 = DAT_c082eba8,
        (undefined4 **)DAT_c082eba8 != &DAT_c082eba8) {
    while (puVar1[0x28] == 0) {
      puVar1 = (undefined4 *)*puVar1;
      if ((undefined4 **)puVar1 == &DAT_c082eba8) goto LAB_c0635a1e;
    }
    __rtnl_unlock();
    wait_woken(&uStack_24,2,0x7fffffff);
  }
LAB_c0635a1e:
  remove_wait_queue(&DAT_c082eed0,&uStack_24);
  __rtnl_link_unregister(param_1);
  netdev_run_todo();
  mutex_unlock(&DAT_c082eb74);
  return;
}
