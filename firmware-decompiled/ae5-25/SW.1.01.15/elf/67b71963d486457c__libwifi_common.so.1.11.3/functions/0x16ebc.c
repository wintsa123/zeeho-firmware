// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x16ebc
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::ServiceNotify::~ServiceNotify() */

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  ~ServiceNotify(this + *(int *)(*(int *)this + -0xc));
  return;
}
