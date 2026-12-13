// 功能：析构 NMSReplyCommon 对象。
// 名称：~NMSReplyCommon
// 地址：0x16124
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000160c6) */
/* WARNING: Removing unreachable block (ram,0x000160cc) */
/* network::NMSReplyCommon::~NMSReplyCommon() */

NMSReplyCommon * __thiscall network::NMSReplyCommon::~NMSReplyCommon(NMSReplyCommon *this)

{
  *(undefined4 *)this = 0x27ea8;
  *(undefined4 *)(this + 0x48) = 0x27ed8;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  NMServiceReply::~NMServiceReply((NMServiceReply *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x48));
  return this;
}
