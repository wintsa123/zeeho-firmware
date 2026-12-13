// 功能：通过过程链接表转发对 AudioControl::setVolumeByStreamType 的调用。
// 名称：setVolumeByStreamType
// 地址：0x25d4c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioControl::setVolumeByStreamType(char *param_1,uchar param_2)

{
  setVolumeByStreamType(param_1,param_2);
  return;
}
