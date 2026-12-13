// 功能：功能未能确认；可见对 Message::Message、Message::GetString_abi_cxx11_ 的调用。
// 名称：StreamableToString<long_long>
// 地址：0xbed2e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string testing::internal::StreamableToString<long long>(long long const&) */

internal * __thiscall
testing::internal::StreamableToString<long_long>(internal *this,longlong *param_1)

{
  Message aMStack_c [4];

  Message::Message(aMStack_c);
  Message::operator<<(aMStack_c,param_1);
  Message::GetString_abi_cxx11_();
  Message::~Message(aMStack_c);
  return this;
}
