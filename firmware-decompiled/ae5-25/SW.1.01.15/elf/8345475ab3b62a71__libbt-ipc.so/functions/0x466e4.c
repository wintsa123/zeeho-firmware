// 功能：重置 A2DP 解码帧计数并清空/重开 FIFO 通道7。
// 名称：a2dp_decoder_frames_reset
// 地址：0x466e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_decoder_frames_reset(void)

{
  int iVar1;

  DAT_0012657c = 0;
  DAT_0012656c = 0;
  iVar1 = get_fifo_instance();
  iVar1 = (**(code **)(iVar1 + 4))(7);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = get_fifo_instance();
                    /* WARNING: Could not recover jumptable at 0x00046716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0xc))(7);
  return;
}
