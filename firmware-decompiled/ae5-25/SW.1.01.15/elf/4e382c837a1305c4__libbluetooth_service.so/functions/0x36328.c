// 功能：通过过程链接表转发对 spbt::IBlueTooth::~IBlueTooth 的调用。
// 名称：~IBlueTooth
// 地址：0x36328
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall spbt::IBlueTooth::~IBlueTooth(IBlueTooth *this)

{
  ~IBlueTooth(this);
  return;
}
