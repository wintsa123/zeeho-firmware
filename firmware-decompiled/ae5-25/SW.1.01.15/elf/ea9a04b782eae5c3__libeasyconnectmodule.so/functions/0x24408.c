// 功能：通过过程链接表转发对 AudioControl::setOutputSource 的调用。
// 名称：setOutputSource
// 地址：0x24408
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void AudioControl::setOutputSource(void)

{
  setOutputSource();
  return;
}
