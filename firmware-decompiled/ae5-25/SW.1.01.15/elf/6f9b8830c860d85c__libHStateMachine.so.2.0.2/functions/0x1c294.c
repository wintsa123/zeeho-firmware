// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、loop 的调用。
// 名称：run
// 地址：0x1c294
// 组件：libHStateMachine.so.2.0.2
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
