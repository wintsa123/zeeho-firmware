// 功能：构造 WMServiceProtocol 对象。
// 名称：WMServiceProtocol
// 地址：0x179cc
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000178de) */
/* WARNING: Removing unreachable block (ram,0x000178f8) */
/* WARNING: Removing unreachable block (ram,0x000178e4) */
/* network::WMServiceProtocol::WMServiceProtocol() */

WMServiceProtocol * __thiscall
network::WMServiceProtocol::WMServiceProtocol(WMServiceProtocol *this)

{
  WMServiceNotifyFactory *this_00;
  WMServiceItemFactory *this_01;
  WMServiceReplyFactory *this_02;
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x10));
  *(undefined **)this = &DAT_00029af4;
  *(undefined **)(this + 0x10) = &DAT_00029b24;
  *(undefined4 *)this = 0x29c5c;
  *(undefined4 *)(this + 0x10) = 0x29c8c;
  this_00 = operator_new(0xc);
  WMServiceNotifyFactory::WMServiceNotifyFactory(this_00);
  iVar1 = *(int *)this_00;
  *(WMServiceNotifyFactory **)(this + 4) = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(iVar1 + -0xc));
  this_01 = operator_new(0xc);
  WMServiceItemFactory::WMServiceItemFactory(this_01);
  iVar1 = *(int *)this_01;
  *(WMServiceItemFactory **)(this + 8) = this_01;
  android::RefBase::incStrong(this_01 + *(int *)(iVar1 + -0xc));
  this_02 = operator_new(0xc);
  WMServiceReplyFactory::WMServiceReplyFactory(this_02);
  iVar1 = *(int *)this_02;
  *(WMServiceReplyFactory **)(this + 0xc) = this_02;
  android::RefBase::incStrong(this_02 + *(int *)(iVar1 + -0xc));
  return this;
}
