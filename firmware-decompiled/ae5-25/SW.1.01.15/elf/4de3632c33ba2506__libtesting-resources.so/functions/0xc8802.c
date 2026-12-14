// 功能：通过 testing::Message 流式格式化 char* 参数并返回得到的字符串。
// 名称：StreamableToString<char*>
// 地址：0xc8802
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string testing::internal::StreamableToString<char*>(char* const&) */

internal * __thiscall testing::internal::StreamableToString<char*>(internal *this,char **param_1)

{
  Message aMStack_c [4];

  Message::Message(aMStack_c);
  Message::operator<<(aMStack_c,param_1);
  Message::GetString_abi_cxx11_();
  Message::~Message(aMStack_c);
  return this;
}
