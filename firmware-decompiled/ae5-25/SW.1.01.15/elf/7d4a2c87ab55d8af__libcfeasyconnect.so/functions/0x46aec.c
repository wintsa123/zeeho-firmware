// 功能：通过过程链接表转发对 BatteryItem::~BatteryItem 的调用。
// 名称：~BatteryItem
// 地址：0x46aec
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall BatteryItem::~BatteryItem(BatteryItem *this)

{
  ~BatteryItem(this);
  return;
}
