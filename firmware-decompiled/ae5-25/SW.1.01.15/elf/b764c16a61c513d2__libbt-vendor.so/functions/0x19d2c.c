// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_00019d2c
// 地址：0x19d2c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_00019d2c(void)

{
  int iVar1;
  undefined4 local_18;
  undefined2 local_14;

  FUN_00019070("h5_sync_retrans_timeout_handler");
  if (DAT_0003d38c == '\0') {
    if (DAT_0003d2e8 < 0x15e) {
      local_18 = CONCAT22(local_18._2_2_,0x7e01);
      iVar1 = skb_alloc_and_init(0xf,&local_18,2);
      if (iVar1 != 0) {
        FUN_00019070("H5: --->>>send sync req");
        h5_enqueue(iVar1);
        FUN_00019830();
      }
      DAT_0003d2e8 = DAT_0003d2e8 + 1;
      return;
    }
    if (DAT_0003d2c0 == 0) {
      FUN_00019070("rtk_notify_hw_h5_init_result %d",3);
      local_18 = 0xee03040e;
      local_14 = 0x3fc;
      iVar1 = skb_alloc_and_init(4,&local_18,6);
      if (iVar1 != 0) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d33c);
        RtbQueueTail(DAT_0003d2a8,iVar1);
        pthread_cond_signal((pthread_cond_t *)&DAT_0003d358);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d33c);
      }
    }
    h5_stop_sync_retrans_timer();
  }
  return;
}
