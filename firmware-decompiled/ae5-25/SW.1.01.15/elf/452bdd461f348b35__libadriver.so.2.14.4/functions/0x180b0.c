// 功能：通过过程链接表转发对 AudioAutoDump::suspend 的调用。
// 名称：suspend
// 地址：0x180b0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioAutoDump::suspend(AudioAutoDump *this)

{
  suspend(this);
  return;
}
