// 功能：构造 WifiServiceInfo 对象。
// 名称：WifiServiceInfo
// 地址：0x15abc
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiServiceInfo::WifiServiceInfo() */

WifiServiceInfo * __thiscall network::WifiServiceInfo::WifiServiceInfo(WifiServiceInfo *this)

{
  WMServiceProtocol *this_00;
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = in_r1[1];
  iVar1 = in_r1[2];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  this_00 = operator_new(0x18);
  network::WMServiceProtocol::WMServiceProtocol(this_00);
  iVar1 = *(int *)this_00;
  *(WMServiceProtocol **)(this + 4) = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(iVar1 + -0xc));
  return this;
}
