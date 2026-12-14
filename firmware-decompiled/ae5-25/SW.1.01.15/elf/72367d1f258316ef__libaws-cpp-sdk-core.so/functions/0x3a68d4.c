// 功能：用名称和事件头值构造 pair，并 emplace 到事件消息的头映射中。
// 名称：InsertEventHeader
// 地址：0x3a68d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::InsertEventHeader(std::__cxx11::string const&,
   Aws::Utils::Event::EventHeaderValue const&) */

void __thiscall
Aws::Utils::Event::Message::InsertEventHeader
          (Message *this,string *param_1,EventHeaderValue *param_2)

{
  pair apStack_48 [8];
  pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue> apStack_40 [52];

  std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>::
  pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,true>(apStack_40,param_1,param_2);
  std::
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  ::emplace<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>(apStack_48);
  std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>::~pair(apStack_40);
  return;
}
