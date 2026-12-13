// 功能：通过过程链接表转发对 accessory::BMutex::lock 的调用。
// 名称：lock
// 地址：0x210f0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall accessory::BMutex::lock(BMutex *this)

{
  lock(this);
  return;
}
