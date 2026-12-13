// 功能：通过过程链接表转发对 AudioAutoDump::_deinit 的调用。
// 名称：_deinit
// 地址：0x1d790
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void AudioAutoDump::_deinit(void)

{
  _deinit();
  return;
}
