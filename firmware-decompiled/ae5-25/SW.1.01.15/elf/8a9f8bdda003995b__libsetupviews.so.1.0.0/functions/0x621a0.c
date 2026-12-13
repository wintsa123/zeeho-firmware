// 功能：通过过程链接表转发对 AudioControl::getVolumeByStreamType 的调用。
// 名称：getVolumeByStreamType
// 地址：0x621a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioControl::getVolumeByStreamType(char *param_1,uchar *param_2)

{
  getVolumeByStreamType(param_1,param_2);
  return;
}
