// 功能：Message：执行赋值操作。
// 名称：operator=
// 地址：0x1c058
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Message::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::Message
   const&) */

Message * __thiscall HierarchicalStateMachine::Message::operator=(Message *this,Message *param_1)

{
  int *piVar1;
  Message *pMVar2;
  Message *pMVar3;
  Message *pMVar4;

  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
             (vector *)param_1);
  pMVar2 = param_1 + 8;
  pMVar3 = this + 0xc;
  do {
    pMVar2 = pMVar2 + 4;
    pMVar4 = pMVar3 + 4;
    *(undefined4 *)pMVar3 = *(undefined4 *)pMVar2;
    pMVar3 = pMVar4;
  } while (pMVar4 != this + 0x20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  weak_ptr<HierarchicalStateMachine::base>::operator=
            ((weak_ptr<HierarchicalStateMachine::base> *)(this + 0x24),(weak_ptr *)(param_1 + 0x24))
  ;
  weak_ptr<HierarchicalStateMachine::base>::operator=
            ((weak_ptr<HierarchicalStateMachine::base> *)(this + 0x2c),(weak_ptr *)(param_1 + 0x2c))
  ;
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  piVar1 = *(int **)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(int **)(this + 0x34) = piVar1;
  if (piVar1 != (int *)0x0) {
    atomic::add(piVar1,1);
  }
  return this;
}
