// 功能：通过过程链接表转发对 std::__cxx11::list::erase 的调用。
// 名称：erase
// 地址：0x36d98
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::
erase(void)

{
  erase();
  return;
}
