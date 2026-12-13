// 功能：析构 LogRec 对象。
// 名称：~LogRec
// 地址：0x1951a
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::LogRec::~LogRec() */

LogRec * __thiscall HierarchicalStateMachine::LogRec::~LogRec(LogRec *this)

{
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  std::__cxx11::string::_M_dispose();
  return this;
}
