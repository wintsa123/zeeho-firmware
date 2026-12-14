// 功能：实现 run：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::Looper::LooperThread::run、AutoTrace::AutoTrace、loop、AutoTrace::~AutoTrace，使用字符串 "LooperThread"，根据条件分支处理，包含循环遍历。
// 名称：run
// 地址：0x1c2ec
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::LooperThread::run() */

void __thiscall HierarchicalStateMachine::Looper::LooperThread::run(LooperThread *this)

{
  int iVar1;
  AutoTrace aAStack_44 [56];

  AutoTrace::AutoTrace(aAStack_44,"LooperThread","run",true);
  this[0x10] = (LooperThread)0x1;
  do {
    iVar1 = loop(*(Looper **)(this + 0xc));
    if (iVar1 == 0) break;
  } while (this[0x10] != (LooperThread)0x0);
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
