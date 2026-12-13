// 功能：析构 ServiceItem 对象。
// 名称：~ServiceItem
// 地址：0x162ac
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016260) */
/* WARNING: Removing unreachable block (ram,0x00016266) */
/* accessory::ServiceItem::~ServiceItem() */

void __thiscall accessory::ServiceItem::~ServiceItem(ServiceItem *this)

{
  *(undefined4 *)this = 0x2b67c;
  *(undefined4 *)(this + 4) = 0x2b6ac;
  *(undefined **)this = &DAT_0002b61c;
  *(undefined **)(this + 4) = &DAT_0002b648;
  return;
}
