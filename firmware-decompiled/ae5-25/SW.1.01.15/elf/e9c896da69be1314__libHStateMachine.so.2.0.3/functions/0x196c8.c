// 功能：构造 LogRec 对象。
// 名称：LogRec
// 地址：0x196c8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::LogRec::LogRec(HierarchicalStateMachine::LogRec const&) */

LogRec * __thiscall HierarchicalStateMachine::LogRec::LogRec(LogRec *this,LogRec *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  std::__cxx11::string::string((string *)(this + 0xc),(string *)(param_1 + 0xc));
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x24),
             (shared_ptr *)(param_1 + 0x24));
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x2c),
             (shared_ptr *)(param_1 + 0x2c));
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x34),
             (shared_ptr *)(param_1 + 0x34));
  return this;
}
