// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_00070f74
// 地址：0x70f74
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00070f74(void)

{
  DataMemoryBarrier(0xf);
  return webrtc::Trace::level_filter_;
}
