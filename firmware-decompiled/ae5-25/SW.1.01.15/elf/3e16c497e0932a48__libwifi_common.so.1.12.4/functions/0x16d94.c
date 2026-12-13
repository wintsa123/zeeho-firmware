// 功能：析构 WMSItemCommon 对象。
// 名称：~WMSItemCommon
// 地址：0x16d94
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016d26) */
/* WARNING: Removing unreachable block (ram,0x00016d2c) */
/* network::WMSItemCommon::~WMSItemCommon() */

WMSItemCommon * __thiscall network::WMSItemCommon::~WMSItemCommon(WMSItemCommon *this)

{
  *(undefined4 *)this = 0x2932c;
  *(undefined4 *)(this + 0x7c) = 0x2935c;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  WMServiceItem::~WMServiceItem((WMServiceItem *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x7c));
  return this;
}
