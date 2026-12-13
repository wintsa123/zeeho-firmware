// 功能：构造 WMSNotifyP2pDevice 对象。
// 名称：WMSNotifyP2pDevice
// 地址：0x1de68
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001dcbe) */
/* WARNING: Removing unreachable block (ram,0x0001dd1a) */
/* WARNING: Removing unreachable block (ram,0x0001dcc4) */
/* network::WMSNotifyP2pDevice::WMSNotifyP2pDevice() */

WMSNotifyP2pDevice * __thiscall
network::WMSNotifyP2pDevice::WMSNotifyP2pDevice(WMSNotifyP2pDevice *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0xac));
  WMServiceNotify::WMServiceNotify((WMServiceNotify *)this);
  *(undefined **)this = &_ITM_deregisterTMCloneTable;
  *(code **)(this + 0xac) = android::RefBase::decStrong;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_0001db54(this + 0xc);
  FUN_0001db54(this + 0x24);
  FUN_0001db54(this + 0x3c);
  FUN_0001db54(this + 0x54);
  FUN_0001db54(this + 0x6c);
  FUN_0001db54(this + 0x84);
  *(undefined4 *)(this + 0x9c) = 6;
  this[0xa0] = (WMSNotifyP2pDevice)0x0;
  *(undefined4 *)(this + 0xa4) = 4;
  *(undefined4 *)(this + 0xa8) = 0;
  return this;
}
