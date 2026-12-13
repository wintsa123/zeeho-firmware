// 功能：构造 IMemory 对象。
// 名称：IMemory
// 地址：0x303b4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemory::IMemory() */

IMemory * __thiscall android::IMemory::IMemory(IMemory *this)

{
  IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x47d2c;
  *(undefined4 *)(this + 4) = 0x47d5c;
  return this;
}
