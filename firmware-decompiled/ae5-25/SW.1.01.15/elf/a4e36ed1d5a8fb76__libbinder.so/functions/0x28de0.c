// 功能：析构 IInterface 对象。
// 名称：~IInterface
// 地址：0x28de0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IInterface::~IInterface() */

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
  *(undefined4 *)this = 0x44b38;
  *(undefined4 *)(this + 4) = 0x44b60;
  return;
}
