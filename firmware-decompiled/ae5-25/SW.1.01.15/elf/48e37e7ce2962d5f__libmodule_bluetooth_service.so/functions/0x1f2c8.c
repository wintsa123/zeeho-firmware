// 功能：通过过程链接表转发对 spbt::BlueTooth::~BlueTooth 的调用。
// 名称：~BlueTooth
// 地址：0x1f2c8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall spbt::BlueTooth::~BlueTooth(BlueTooth *this)

{
  ~BlueTooth(this);
  return;
}
