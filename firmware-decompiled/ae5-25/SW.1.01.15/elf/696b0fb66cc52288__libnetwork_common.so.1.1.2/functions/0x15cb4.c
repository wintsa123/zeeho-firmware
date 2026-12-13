// 功能：构造 NMServiceProtocol 对象。
// 名称：NMServiceProtocol
// 地址：0x15cb4
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015bc6) */
/* WARNING: Removing unreachable block (ram,0x00015be0) */
/* WARNING: Removing unreachable block (ram,0x00015bcc) */
/* network::NMServiceProtocol::NMServiceProtocol() */

NMServiceProtocol * __thiscall
network::NMServiceProtocol::NMServiceProtocol(NMServiceProtocol *this)

{
  NMServiceNotifyFactory *this_00;
  NMServiceItemFactory *this_01;
  NMServiceReplyFactory *this_02;
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x10));
  *(undefined **)this = &DAT_00027b04;
  *(undefined **)(this + 0x10) = &DAT_00027b34;
  *(undefined4 *)this = 0x27c6c;
  *(undefined4 *)(this + 0x10) = 0x27c9c;
  this_00 = operator_new(0xc);
  NMServiceNotifyFactory::NMServiceNotifyFactory(this_00);
  iVar1 = *(int *)this_00;
  *(NMServiceNotifyFactory **)(this + 4) = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(iVar1 + -0xc));
  this_01 = operator_new(0xc);
  NMServiceItemFactory::NMServiceItemFactory(this_01);
  iVar1 = *(int *)this_01;
  *(NMServiceItemFactory **)(this + 8) = this_01;
  android::RefBase::incStrong(this_01 + *(int *)(iVar1 + -0xc));
  this_02 = operator_new(0xc);
  NMServiceReplyFactory::NMServiceReplyFactory(this_02);
  iVar1 = *(int *)this_02;
  *(NMServiceReplyFactory **)(this + 0xc) = this_02;
  android::RefBase::incStrong(this_02 + *(int *)(iVar1 + -0xc));
  return this;
}
