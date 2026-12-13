// 功能：析构 Message 对象。
// 名称：~Message
// 地址：0x1a168
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Message::~Message() */

Message * __thiscall HierarchicalStateMachine::Message::~Message(Message *this)

{
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  FUN_00018adc(this + 0x2c);
  FUN_00018adc(this + 0x24);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  return this;
}
