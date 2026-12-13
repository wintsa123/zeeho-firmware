// 功能：构造 WMSNotifyP2pDevice 对象。
// 名称：WMSNotifyP2pDevice
// 地址：0x174b0
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017482) */
/* WARNING: Removing unreachable block (ram,0x0001740e) */
/* WARNING: Removing unreachable block (ram,0x0001748a) */
/* network::WMSNotifyP2pDevice::WMSNotifyP2pDevice() */

WMSNotifyP2pDevice * __thiscall
network::WMSNotifyP2pDevice::WMSNotifyP2pDevice(WMSNotifyP2pDevice *this)

{
  int *in_r1;
  int iVar1;

  WMServiceNotify::WMServiceNotify((WMServiceNotify *)this);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_0001713c(this + 0xc);
  FUN_0001713c(this + 0x24);
  FUN_0001713c(this + 0x3c);
  FUN_0001713c(this + 0x54);
  FUN_0001713c(this + 0x6c);
  FUN_0001713c(this + 0x84);
  *(undefined4 *)(this + 0x9c) = 6;
  this[0xa0] = (WMSNotifyP2pDevice)0x0;
  *(undefined4 *)(this + 0xa4) = 4;
  *(undefined4 *)(this + 0xa8) = 0;
  return this;
}
