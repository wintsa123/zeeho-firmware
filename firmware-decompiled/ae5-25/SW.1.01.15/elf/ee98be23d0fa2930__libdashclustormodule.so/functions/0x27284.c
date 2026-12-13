// 功能：通过过程链接表转发对 AudioControl::getInstance 的调用。
// 名称：getInstance
// 地址：0x27284
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioControl::getInstance(void)

{
  getInstance();
  return;
}
