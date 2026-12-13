// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x11ee8
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

void __thiscall android::sp<accessory::ChannelManager>::~sp(sp<accessory::ChannelManager> *this)

{
  ~sp(this);
  return;
}
