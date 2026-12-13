// 功能：构造 WMServiceItemFactory 对象。
// 名称：WMServiceItemFactory
// 地址：0x172c8
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceItemFactory::WMServiceItemFactory() */

WMServiceItemFactory * __thiscall
network::WMServiceItemFactory::WMServiceItemFactory(WMServiceItemFactory *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x29cb0;
  *(undefined4 *)(this + 4) = 0x29cd8;
  return this;
}
