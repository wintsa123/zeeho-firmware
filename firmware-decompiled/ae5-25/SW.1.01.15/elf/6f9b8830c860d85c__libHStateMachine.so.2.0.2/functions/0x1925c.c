// 功能：实现 update：设置、写入或发送数据；调用 HierarchicalStateMachine::LogRec::update、std::__cxx11::string::_M_assign，读写参数对象字段，返回处理结果。
// 名称：update
// 地址：0x1925c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::LogRec::update(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::Message&, std::__cxx11::string&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&) */

void __thiscall
HierarchicalStateMachine::LogRec::update
          (LogRec *this,StateMachine *param_1,Message *param_2,string *param_3,shared_ptr *param_4,
          shared_ptr *param_5,shared_ptr *param_6)

{
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 0x20);
  *(StateMachine **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  std::__cxx11::string::_M_assign((string *)(this + 0xc));
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x24),param_4);
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x2c),param_5);
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x34),param_6);
  return;
}
