// 功能：构造 NMSReplyCommon 对象。
// 名称：NMSReplyCommon
// 地址：0x15a40
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSReplyCommon::NMSReplyCommon() */

NMSReplyCommon * __thiscall network::NMSReplyCommon::NMSReplyCommon(NMSReplyCommon *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x48));
  NMServiceReply::NMServiceReply((NMServiceReply *)this);
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined4 *)this = 0x27ea8;
  *(undefined4 *)(this + 0x48) = 0x27ed8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_000154d0(this + 0x18);
  FUN_000154d0(this + 0x30);
  return this;
}
