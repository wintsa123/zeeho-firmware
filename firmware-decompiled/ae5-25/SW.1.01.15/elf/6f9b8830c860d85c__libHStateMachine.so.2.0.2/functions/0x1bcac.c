// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、Autolock::Autolock 的调用。
// 名称：start
// 地址：0x1bcac
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::start(int) */

undefined4 HierarchicalStateMachine::Looper::start(int param_1)

{
  undefined4 uVar1;
  Autolock aAStack_48 [4];
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"Looper","start",true);
  Autolock::Autolock(aAStack_48,(Mutex *)(param_1 + 4));
  uVar1 = 0;
  if (*(Thread **)(param_1 + 0x78) != (Thread *)0x0) {
    uVar1 = Thread::start(*(Thread **)(param_1 + 0x78));
  }
  Autolock::~Autolock(aAStack_48);
  AutoTrace::~AutoTrace(aAStack_44);
  return uVar1;
}
