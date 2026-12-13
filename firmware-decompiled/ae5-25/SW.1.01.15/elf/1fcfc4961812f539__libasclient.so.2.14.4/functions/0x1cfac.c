// 功能：通过过程链接表转发对 AudioAutoDump::~AudioAutoDump 的调用。
// 名称：~AudioAutoDump
// 地址：0x1cfac
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioAutoDump::~AudioAutoDump(AudioAutoDump *this)

{
  ~AudioAutoDump(this);
  return;
}
