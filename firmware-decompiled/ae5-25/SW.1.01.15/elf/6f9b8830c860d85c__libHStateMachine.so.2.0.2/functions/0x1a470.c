// 功能：实现 quit：处理相关业务逻辑；调用 HierarchicalStateMachine::SmHandler::quit、AutoTrace::AutoTrace、FUN_00018b0e、Handler::obtainMessage、Handler::sendMessage，使用字符串 "SmHandler"，返回处理结果。
// 名称：quit
// 地址：0x1a470
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::quit() */

void __thiscall HierarchicalStateMachine::SmHandler::quit(SmHandler *this)

{
  undefined4 local_90;
  undefined4 local_8c;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [64];

  AutoTrace::AutoTrace(aAStack_88,"SmHandler","quit",true);
  local_90 = *(undefined4 *)(this + 0x14);
  local_8c = *(undefined4 *)(this + 0x18);
  FUN_00018b0e();
  Handler::obtainMessage((int)aMStack_54,(weak_ptr *)this);
  Handler::sendMessage((Handler *)this,aMStack_54);
  Message::~Message(aMStack_54);
  FUN_00018adc(&local_90);
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}
