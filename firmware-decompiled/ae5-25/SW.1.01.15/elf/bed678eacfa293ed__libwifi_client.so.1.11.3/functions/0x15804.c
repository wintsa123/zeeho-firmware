// 功能：析构 ServiceItem 对象。
// 名称：~ServiceItem
// 地址：0x15804
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000157b8) */
/* WARNING: Removing unreachable block (ram,0x000157be) */
/* accessory::ServiceItem::~ServiceItem() */

void __thiscall accessory::ServiceItem::~ServiceItem(ServiceItem *this)

{
  *(undefined4 *)this = 0x2a6fc;
  *(undefined4 *)(this + 4) = 0x2a72c;
  *(undefined **)this = &DAT_0002a69c;
  *(undefined **)(this + 4) = &DAT_0002a6c8;
  return;
}
