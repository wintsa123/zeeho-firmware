// 功能：构造 WMSItemConfig 对象。
// 名称：WMSItemConfig
// 地址：0x17e1c
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSItemConfig::WMSItemConfig() */

WMSItemConfig * __thiscall network::WMSItemConfig::WMSItemConfig(WMSItemConfig *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[7];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  SoftapConfig::SoftapConfig((SoftapConfig *)(this + 8));
  SupplicantApConfig::SupplicantApConfig((SupplicantApConfig *)(this + 0xcc));
  return this;
}
