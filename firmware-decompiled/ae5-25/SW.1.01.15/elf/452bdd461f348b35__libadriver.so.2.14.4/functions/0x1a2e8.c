// 功能：SpAudSysController：转换 FifoIdx。
// 名称：convertFifoIdx
// 地址：0x1a2e8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAudSysController::convertFifoIdx(audio::audio_ext_channel_idx_e) */

uint SpAudSysController::convertFifoIdx(uint param_1)

{
  if (2 < param_1) {
    param_1 = 0xffff;
  }
  return param_1;
}
