// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_00019a70
// 地址：0x19a70
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_00019a70(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8c;
  char local_88 [24];
  undefined2 uStack_70;
  undefined1 local_6e;

  FUN_00019070("data_retransfer_thread started");
  prctl(0xf,"data_retransfer_thread",0,0,0);
  do {
    while( true ) {
      if (DAT_0003d3b4 == '\0') goto LAB_00019b56;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d2f0);
      uVar1 = DAT_0003d398;
      while (uVar1 == 0) {
        DAT_0003d398 = uVar1;
        pthread_cond_wait((pthread_cond_t *)&DAT_0003d308,(pthread_mutex_t *)&DAT_0003d2f0);
        uVar1 = DAT_0003d398;
      }
      DAT_0003d398 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d2f0);
      if (-1 < (int)((uint)uVar1 << 0x1f)) break;
      if (h5_init_datatrans_flag == 0) {
        uVar3 = 0x28;
      }
      else {
        uVar3 = 200;
      }
      if (DAT_0003d2e4 < uVar3) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d39c);
        while (iVar2 = RtbDequeueTail(DAT_0003d29c), iVar2 != 0) {
          DAT_0003d2b0 = DAT_0003d2b0 - 1 & 7;
          RtbQueueHead(DAT_0003d2a0,iVar2);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d39c);
        DAT_0003d2e4 = DAT_0003d2e4 + 1;
        FUN_00019830();
      }
      else {
        local_8c = 0x11c5704;
        builtin_strncpy(local_88,"host stack: h5 send erro",0x18);
        uStack_70 = 0xa72;
        local_6e = 0;
        userial_recv_rawdata_hook(&local_8c,0x1f);
        local_8c = 0xfb011004;
        userial_recv_rawdata_hook(&local_8c,4);
      }
    }
  } while (-1 < (int)((uint)uVar1 << 0x16));
LAB_00019b56:
  FUN_00019070("data_retransfer_thread exiting");
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}
