// 功能：析构 WMSItemCommon 对象。
// 名称：~WMSItemCommon
// 地址：0x16be8
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMSItemCommon::~WMSItemCommon() */

WMSItemCommon * __thiscall network::WMSItemCommon::~WMSItemCommon(WMSItemCommon *this)

{
  ~WMSItemCommon(this);
  operator_delete(this,0x88);
  return this;
}
