// 功能：析构 WifiManagerNotifyListener 对象。
// 名称：~WifiManagerNotifyListener
// 地址：0x1962c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000195da) */
/* WARNING: Removing unreachable block (ram,0x000195e0) */
/* network::WifiManagerNotifyListener::~WifiManagerNotifyListener() */

WifiManagerNotifyListener * __thiscall
network::WifiManagerNotifyListener::~WifiManagerNotifyListener(WifiManagerNotifyListener *this)

{
  *(undefined4 *)this = 0x2bb0c;
  *(undefined4 *)(this + 8) = 0x2bb34;
  *(undefined **)this = &DAT_0002bab0;
  *(undefined **)(this + 8) = &DAT_0002bad8;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
