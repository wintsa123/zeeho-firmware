// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、Handler::obtainMessage 的调用。
// 名称：quitNow
// 地址：0x1a550
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::quitNow() */

void __thiscall HierarchicalStateMachine::SmHandler::quitNow(SmHandler *this)

{
  undefined4 local_90;
  undefined4 local_8c;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [64];

  AutoTrace::AutoTrace(aAStack_88,"SmHandler","quitNow",true);
  local_90 = *(undefined4 *)(this + 0x14);
  local_8c = *(undefined4 *)(this + 0x18);
  FUN_00018b0e();
  Handler::obtainMessage((int)aMStack_54,(weak_ptr *)this);
  Handler::sendMessageAtFrontOfQueue((Handler *)this,aMStack_54);
  Message::~Message(aMStack_54);
  FUN_00018adc(&local_90);
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}
