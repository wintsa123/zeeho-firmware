// 功能：析构 ServiceItem 对象。
// 名称：~ServiceItem
// 地址：0x167b0
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016764) */
/* WARNING: Removing unreachable block (ram,0x0001676a) */
/* accessory::ServiceItem::~ServiceItem() */

void __thiscall accessory::ServiceItem::~ServiceItem(ServiceItem *this)

{
  *(undefined4 *)this = 0x28fc0;
  *(undefined4 *)(this + 4) = 0x28ff0;
  *(undefined **)this = &DAT_00028f60;
  *(undefined **)(this + 4) = &DAT_00028f8c;
  return;
}
