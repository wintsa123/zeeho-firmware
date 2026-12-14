// 功能：实现 requestStop：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Looper::requestStop、AutoTrace::AutoTrace、FUN_0001bc70、AutoTrace::~AutoTrace，使用字符串 "Looper"，根据条件分支处理，返回处理结果。
// 名称：requestStop
// 地址：0x1bddc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::requestStop() */

void __thiscall HierarchicalStateMachine::Looper::requestStop(Looper *this)

{
  AutoTrace aAStack_44 [56];

  AutoTrace::AutoTrace(aAStack_44,"Looper","requestStop",true);
  if (*(int *)(this + 0x78) != 0) {
    FUN_0001bc70(*(int *)(this + 0x78) + 0x10);
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
