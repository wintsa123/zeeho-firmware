// 功能：AssertionResult::operator<<(std::string const&)：把 C++ 字符串追加到断言消息。
// 名称：operator<<
// 地址：0x9ed9a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult& testing::AssertionResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

AssertionResult * __thiscall
testing::AssertionResult::operator<<(AssertionResult *this,string *param_1)

{
  Message aMStack_c [4];

  Message::Message(aMStack_c);
  Message::operator<<(aMStack_c,param_1);
  AppendMessage((Message *)this);
  Message::~Message(aMStack_c);
  return this;
}
