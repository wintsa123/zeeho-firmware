// 功能：析构 Looper 对象。
// 名称：~Looper
// 地址：0x1bf70
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::~Looper() */

Looper * __thiscall HierarchicalStateMachine::Looper::~Looper(Looper *this)

{
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *this_00;
  AutoTrace aAStack_44 [52];

  this_00 = (_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
             *)(this + 0x68);
  *(undefined ***)this = &PTR__Looper_0002ee9c;
  AutoTrace::AutoTrace(aAStack_44,"Looper","~Looper",true);
  stop(this);
  std::__cxx11::
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  ::_M_clear(this_00);
  *(undefined4 *)(this + 0x70) = 0;
  *(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
    **)(this + 0x68) = this_00;
  *(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
    **)(this + 0x6c) = this_00;
  AutoTrace::~AutoTrace(aAStack_44);
  shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef();
  std::__cxx11::
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  ::_M_clear(this_00);
  std::__cxx11::string::_M_dispose();
  pthread_cond_destroy((pthread_cond_t *)(this + 0x20));
  Mutex::~Mutex((Mutex *)(this + 4));
  return this;
}
