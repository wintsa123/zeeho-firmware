// 功能：构造 WMSItemCommon 对象。
// 名称：WMSItemCommon
// 地址：0x175e4
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000175c6) */
/* WARNING: Removing unreachable block (ram,0x00017566) */
/* WARNING: Removing unreachable block (ram,0x000175ce) */
/* network::WMSItemCommon::WMSItemCommon() */

WMSItemCommon * __thiscall network::WMSItemCommon::WMSItemCommon(WMSItemCommon *this)

{
  int *in_r1;
  int iVar1;

  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0xff;
  FUN_0001713c(this + 0x18);
  this[0x30] = (WMSItemCommon)0x0;
  FUN_0001713c(this + 0x34);
  FUN_0001713c(this + 0x4c);
  FUN_0001713c(this + 100);
  return this;
}
