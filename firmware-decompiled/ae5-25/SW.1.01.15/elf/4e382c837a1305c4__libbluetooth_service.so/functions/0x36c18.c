// 功能：通过过程链接表转发对 std::__cxx11::_List_base::_M_clear 的调用。
// 名称：_M_clear
// 地址：0x36c18
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::
_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::_M_clear
          (_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>
           *this)

{
  _M_clear(this);
  return;
}
