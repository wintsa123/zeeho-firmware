// 功能：析构 WMSNotifyCommon 对象。
// 名称：~WMSNotifyCommon
// 地址：0x17268
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017202) */
/* WARNING: Removing unreachable block (ram,0x00017208) */
/* network::WMSNotifyCommon::~WMSNotifyCommon() */

WMSNotifyCommon * __thiscall network::WMSNotifyCommon::~WMSNotifyCommon(WMSNotifyCommon *this)

{
  *(undefined4 *)this = 0x297b8;
  *(undefined4 *)(this + 0x5c) = 0x297e8;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  WMServiceNotify::~WMServiceNotify((WMServiceNotify *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x5c));
  return this;
}
