// 功能：通过过程链接表转发对 android::IInterface::~IInterface 的调用。
// 名称：~IInterface
// 地址：0x1ce0c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
  ~IInterface(this);
  return;
}
