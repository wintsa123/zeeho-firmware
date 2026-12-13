// 功能：构造 WMSItemCommon 对象。
// 名称：WMSItemCommon
// 地址：0x17848
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000177d6) */
/* WARNING: Removing unreachable block (ram,0x0001781e) */
/* WARNING: Removing unreachable block (ram,0x000177dc) */
/* network::WMSItemCommon::WMSItemCommon() */

WMSItemCommon * __thiscall network::WMSItemCommon::WMSItemCommon(WMSItemCommon *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x7c));
  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  *(undefined4 *)this = 0x2932c;
  *(undefined4 *)(this + 0x7c) = 0x2935c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0xff;
  FUN_00017300(this + 0x18);
  this[0x30] = (WMSItemCommon)0x0;
  FUN_00017300(this + 0x34);
  FUN_00017300(this + 0x4c);
  FUN_00017300(this + 100);
  return this;
}
