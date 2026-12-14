// 功能：AssertionResult::operator<<(char const(&)[12])：把 12 字节字符串常量包装为 Message 后追加到断言消息。
// 名称：operator<<
// 地址：0x9ecc2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult& testing::AssertionResult::TEMPNAMEPLACEHOLDERVALUE(char const (&) [12])
    */

AssertionResult * __thiscall
testing::AssertionResult::operator<<(AssertionResult *this,char *param_1)

{
  Message aMStack_c [4];

  Message::Message(aMStack_c);
  Message::operator<<(aMStack_c,param_1);
  AppendMessage((Message *)this);
  Message::~Message(aMStack_c);
  return this;
}
