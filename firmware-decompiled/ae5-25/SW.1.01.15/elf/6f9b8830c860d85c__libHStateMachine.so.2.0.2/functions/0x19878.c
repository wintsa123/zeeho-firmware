// 功能：实现 moveTempStateStackToStateStack：复制、移动或整理数据；调用 HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack、AutoTrace::AutoTrace、AutoTrace::~AutoTrace，使用字符串 "SmHandler"，包含循环遍历，读写参数对象字段。
// 名称：moveTempStateStackToStateStack
// 地址：0x19878
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack() */

int __thiscall HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack(SmHandler *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  AutoTrace aAStack_4c [52];

  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","moveTempStateStackToStateStack",true);
  iVar3 = *(int *)(this + 0xa0);
  iVar2 = *(int *)(this + 0xb0);
  iVar1 = iVar3 + 1;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
               (*(int *)(this + 0x94) + iVar1 * 8),(shared_ptr *)(*(int *)(this + 0xa4) + iVar2 * 8)
              );
    iVar1 = iVar1 + 1;
  }
  *(int *)(this + 0xa0) = iVar1 + -1;
  AutoTrace::~AutoTrace(aAStack_4c);
  return iVar3 + 1;
}
