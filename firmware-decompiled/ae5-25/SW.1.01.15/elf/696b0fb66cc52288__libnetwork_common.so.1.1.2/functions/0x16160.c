// 功能：析构 NMSReplyCommon 对象。
// 名称：~NMSReplyCommon
// 地址：0x16160
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016110) */
/* WARNING: Removing unreachable block (ram,0x000160fe) */
/* WARNING: Removing unreachable block (ram,0x00016106) */
/* WARNING: Removing unreachable block (ram,0x000160f2) */
/* network::NMSReplyCommon::~NMSReplyCommon() */

NMSReplyCommon * __thiscall network::NMSReplyCommon::~NMSReplyCommon(NMSReplyCommon *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  NMServiceReply::~NMServiceReply((NMServiceReply *)this);
  return this;
}
