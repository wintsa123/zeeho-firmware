// 功能：析构 WMSReplyCommon 对象。
// 名称：~WMSReplyCommon
// 地址：0x180c0
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018070) */
/* WARNING: Removing unreachable block (ram,0x0001805e) */
/* WARNING: Removing unreachable block (ram,0x00018066) */
/* WARNING: Removing unreachable block (ram,0x00018052) */
/* network::WMSReplyCommon::~WMSReplyCommon() */

WMSReplyCommon * __thiscall network::WMSReplyCommon::~WMSReplyCommon(WMSReplyCommon *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  WMServiceReply::~WMServiceReply((WMServiceReply *)this);
  return this;
}
