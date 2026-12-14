// 功能：AssertionResult 的消息流重载：把传入 Message 追加到内部 Message 并附到结果说明。
// 名称：operator<<
// 地址：0xbeaa4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult& testing::AssertionResult::TEMPNAMEPLACEHOLDERVALUE(testing::Message
   const&) */

AssertionResult * __thiscall
testing::AssertionResult::operator<<(AssertionResult *this,Message *param_1)

{
  Message aMStack_c [4];

  Message::Message(aMStack_c);
  Message::operator<<(aMStack_c,param_1);
  AppendMessage((Message *)this);
  Message::~Message(aMStack_c);
  return this;
}
