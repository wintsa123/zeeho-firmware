// 功能：析构 IInterface 对象。
// 名称：~IInterface
// 地址：0x28e24
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IInterface::~IInterface() */

IInterface * __thiscall android::IInterface::~IInterface(IInterface *this)

{
  ~IInterface(this);
  operator_delete(this,0xc);
  return this;
}
