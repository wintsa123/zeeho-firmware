// 功能：构造 WMSItemConfig 对象。
// 名称：WMSItemConfig
// 地址：0x17dac
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSItemConfig::WMSItemConfig() */

WMSItemConfig * __thiscall network::WMSItemConfig::WMSItemConfig(WMSItemConfig *this)

{
  android::RefBase::RefBase((RefBase *)(this + 300));
  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  *(undefined4 *)this = 0x29380;
  *(undefined4 *)(this + 300) = 0x293b0;
  *(undefined4 *)(this + 4) = 0;
  SoftapConfig::SoftapConfig((SoftapConfig *)(this + 8));
  SupplicantApConfig::SupplicantApConfig((SupplicantApConfig *)(this + 0xcc));
  return this;
}
