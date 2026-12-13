// 功能：构造 WMSItemCommon 对象。
// 名称：WMSItemCommon
// 地址：0x1664e
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001653c) */
/* WARNING: Removing unreachable block (ram,0x0001656c) */
/* WARNING: Removing unreachable block (ram,0x00016542) */
/* network::WMSItemCommon::WMSItemCommon(int) */

WMSItemCommon * __thiscall network::WMSItemCommon::WMSItemCommon(WMSItemCommon *this,int param_1)

{
  int iVar1;

  iVar1 = param_1;
  android::RefBase::RefBase((RefBase *)(this + 0x7c));
  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  *(code **)this = android::RefBase::~RefBase;
  *(code **)(this + 0x7c) = operator_new;
  *(undefined8 *)(this + 0x10) = 0xff;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_00016212(this + 0x18,&DAT_00019747,operator_new,0xffffffff,iVar1);
  this[0x30] = (WMSItemCommon)0x0;
  FUN_00016212(this + 0x34,&DAT_00019747);
  FUN_00016212(this + 0x4c,&DAT_00019747);
  FUN_00016212(this + 100,&DAT_00019747);
  return this;
}
