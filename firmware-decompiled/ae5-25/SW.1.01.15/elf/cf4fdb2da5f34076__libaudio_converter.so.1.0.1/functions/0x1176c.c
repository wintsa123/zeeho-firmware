// 功能：ResamplerPriv：读取 SysTimeMs。
// 名称：getSysTimeMs
// 地址：0x1176c
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* audio_converter::AudioStreamResampler::ResamplerPriv::getSysTimeMs() */

int audio_converter::AudioStreamResampler::ResamplerPriv::getSysTimeMs(void)

{
  int iVar1;
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 == 0) {
    iVar1 = local_10.tv_sec * 1000 + local_10.tv_usec / 1000;
  }
  else {
    __android_log_print(5,"ASResampler","gettimeofday error!!");
    iVar1 = -1;
  }
  return iVar1;
}
