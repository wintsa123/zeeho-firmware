// 功能：构造 NMSReplyCommon 对象。
// 名称：NMSReplyCommon
// 地址：0x18314
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* network::NMSReplyCommon::NMSReplyCommon() */

NMSReplyCommon * __thiscall network::NMSReplyCommon::NMSReplyCommon(NMSReplyCommon *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x48));
  NMServiceReply::NMServiceReply((NMServiceReply *)this);
  *(undefined8 *)(this + 0x10) = 0xff;
  *(code **)this = HierarchicalStateMachine::StateMachine::unhandledMessage;
  *(code **)(this + 0x48) = std::__detail::_List_node_base::_M_hook;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_00017c78(this + 0x18);
  FUN_00017c78(this + 0x30);
  return this;
}
