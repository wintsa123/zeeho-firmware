// 功能：音频 UART PCM 线程：在 FIFO 8/9 与 12 槽环形缓冲之间按 320 字节块收发 PCM，静音时把麦克风数据清零。
// 名称：FUN_00032c48
// 地址：0x32c48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00032c48(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  void *__s;
  int iVar4;

  DAT_000fa4e4 = pthread_self();
  bw_debug(0,"aud_uart_pcm_thread started:0x%08x");
  notifyThreadLock(param_1);
  puVar1 = (undefined4 *)get_fifo_instance();
  (*(code *)*puVar1)(8,&DAT_000e94b0,0x800);
  puVar1 = (undefined4 *)get_fifo_instance();
  (*(code *)*puVar1)(9,&DAT_000e9cb0,0x800);
  do {
    while( true ) {
      if (((char)DAT_000fc50c == '\0') || (DAT_000fc4e8 == '\0')) {
        DAT_000fc4e8 = 0;
        DAT_000fc50c._0_1_ = 0;
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 8))(8);
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 8))(9);
        bw_debug(0,"aud_uart_pcm_thread destroyed");
        return 0;
      }
      if (DAT_000fc4f4 + 0xcU <= DAT_000fc4f0) break;
      iVar2 = get_fifo_instance();
      uVar3 = (**(code **)(iVar2 + 0x10))(8);
      if (uVar3 < 0x140) break;
      iVar4 = (DAT_000fc4f0 % 0xc) * 0x140 + DAT_000fc4ec;
      iVar2 = get_fifo_instance();
      (**(code **)(iVar2 + 0x1c))(8,iVar4,0x140);
      DAT_000fc4f0 = DAT_000fc4f0 + 1;
      if (DAT_000fc4f8 < DAT_000fc4f0 - DAT_000fc4f4) {
        DAT_000fc4f8 = DAT_000fc4f0 - DAT_000fc4f4;
      }
      if (DAT_000fc518 < DAT_000fc514) {
        iVar2 = get_fifo_instance();
        uVar3 = (**(code **)(iVar2 + 0x14))(9);
        if (0x13f < uVar3) {
LAB_00032cd0:
          __s = (void *)((DAT_000fc518 % 0xc) * 0x140 + DAT_000fc50c._4_4_);
          iVar2 = hfp_sink_mic_is_muted();
          if (iVar2 != 0) {
            memset(__s,0,0x140);
          }
          iVar2 = get_fifo_instance();
          (**(code **)(iVar2 + 0x18))(9,__s,0x140);
          DAT_000fc518 = DAT_000fc518 + 1;
        }
      }
    }
    if (DAT_000fc518 < DAT_000fc514) {
      iVar2 = get_fifo_instance();
      uVar3 = (**(code **)(iVar2 + 0x14))(9);
      if (0x13f < uVar3) goto LAB_00032cd0;
    }
    HAL_Delay_Ms(2);
  } while( true );
}
