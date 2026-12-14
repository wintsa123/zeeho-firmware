// 功能：A2DP 解码帧计数读取：当已用计数大于读取计数时递增读取指针。
// 名称：a2dp_decoder_frames_get
// 地址：0x466cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_decoder_frames_get(void)

{
  if (DAT_0012656c._4_4_ < (uint)DAT_0012656c) {
    DAT_0012656c._4_4_ = DAT_0012656c._4_4_ + 1;
  }
  return;
}
