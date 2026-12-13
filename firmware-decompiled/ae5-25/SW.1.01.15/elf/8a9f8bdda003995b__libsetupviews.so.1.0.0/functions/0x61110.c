// 功能：通过过程链接表转发对 AudioControl::getStreamTypeList 的调用。
// 名称：getStreamTypeList
// 地址：0x61110
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioControl::getStreamTypeList(vector *param_1)

{
  getStreamTypeList(param_1);
  return;
}
