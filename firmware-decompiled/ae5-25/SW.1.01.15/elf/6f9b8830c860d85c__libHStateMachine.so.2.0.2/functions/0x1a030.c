// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x1a030
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::vector<HierarchicalStateMachine::LogRec, std::allocator<HierarchicalStateMachine::LogRec>
   >::vector(std::vector<HierarchicalStateMachine::LogRec,
   std::allocator<HierarchicalStateMachine::LogRec> > const&) */

vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>> *
__thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
vector(vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
       *this,vector *param_1)

{
  LogRec *this_00;
  uint uVar1;
  uint uVar2;
  LogRec *pLVar3;
  LogRec *pLVar4;

  uVar2 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar1 = ((int)uVar2 >> 2) * -0x11111111;
  this_00 = (LogRec *)0x0;
  if (uVar1 != 0) {
    if (0x2222222 < uVar1) {
      std::__throw_bad_alloc();
    }
    this_00 = operator_new(uVar2);
  }
  pLVar3 = *(LogRec **)param_1;
  pLVar4 = *(LogRec **)(param_1 + 4);
  *(LogRec **)(this + 8) = this_00 + uVar2;
  *(LogRec **)this = this_00;
  *(LogRec **)(this + 4) = this_00;
  for (; pLVar4 != pLVar3; pLVar3 = pLVar3 + 0x3c) {
    HierarchicalStateMachine::LogRec::LogRec(this_00,pLVar3);
    this_00 = this_00 + 0x3c;
  }
  *(LogRec **)(this + 4) = this_00;
  return this;
}
