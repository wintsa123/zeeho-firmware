// 功能：构造 WMSItemCommon 对象。
// 名称：WMSItemCommon
// 地址：0x15aa8
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015a48) */
/* WARNING: Removing unreachable block (ram,0x000159e4) */
/* WARNING: Removing unreachable block (ram,0x00015a52) */
/* network::WMSItemCommon::WMSItemCommon(int) */

WMSItemCommon * __thiscall network::WMSItemCommon::WMSItemCommon(WMSItemCommon *this,int param_1)

{
  int iVar1;
  undefined4 in_r2;

  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 4) = in_r2;
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_0001578c(this + 0x18);
  this[0x30] = (WMSItemCommon)0x0;
  FUN_0001578c(this + 0x34);
  FUN_0001578c(this + 0x4c);
  FUN_0001578c(this + 100);
  return this;
}
