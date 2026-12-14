// 功能：重置事件消息：清空头字段、负载与缓冲并恢复默认类型/编码状态，使 Message 可复用。
// 名称：Reset
// 地址：0x364260
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::Reset() */

void __thiscall Aws::Utils::Event::Message::Reset(Message *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  std::
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  ::clear((map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
           *)(this + 0xc));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x24));
  return;
}
