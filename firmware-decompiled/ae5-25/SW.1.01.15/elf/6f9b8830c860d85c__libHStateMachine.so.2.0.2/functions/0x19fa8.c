// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x19fa8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::vector<HierarchicalStateMachine::LogRec, std::allocator<HierarchicalStateMachine::LogRec>
   >::~vector() */

vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>> *
__thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
~vector(vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
        *this)

{
  _Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>
            (*(LogRec **)this,*(LogRec **)(this + 4));
  FUN_00018b1a(*(undefined4 *)this);
  return this;
}
