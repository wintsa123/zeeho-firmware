// 功能：析构 BnMemory 对象。
// 名称：~BnMemory
// 地址：0x30744
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000306ee) */
/* WARNING: Removing unreachable block (ram,0x000306f4) */
/* WARNING: Removing unreachable block (ram,0x000306fe) */
/* android::BnMemory::~BnMemory() */

BnMemory * __thiscall android::BnMemory::~BnMemory(BnMemory *this)

{
  *(undefined4 *)this = 0x47d80;
  *(undefined4 *)(this + 0x10) = 0x47e08;
  *(undefined4 *)(this + 4) = 0x47da8;
  BnInterface<android::IMemory>::~BnInterface((BnInterface<android::IMemory> *)this);
  return this;
}
