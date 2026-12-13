// 功能：通过过程链接表转发对 accessory::ServiceNotify::~ServiceNotify 的调用。
// 名称：~ServiceNotify
// 地址：0x14d60
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  ~ServiceNotify(this);
  return;
}
