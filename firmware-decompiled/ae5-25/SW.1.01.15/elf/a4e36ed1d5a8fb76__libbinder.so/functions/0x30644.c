// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x30644
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000305f0) */
/* WARNING: Removing unreachable block (ram,0x000305dc) */
/* WARNING: Removing unreachable block (ram,0x000305d6) */
/* WARNING: Removing unreachable block (ram,0x000305e6) */
/* WARNING: Removing unreachable block (ram,0x000305fa) */
/* android::BnInterface<android::IMemory>::~BnInterface() */

BnInterface<android::IMemory> * __thiscall
android::BnInterface<android::IMemory>::~BnInterface(BnInterface<android::IMemory> *this)

{
  *(undefined4 *)this = 0x46e18;
  *(undefined4 *)(this + 0x10) = 0x46e9c;
  *(undefined4 *)(this + 4) = 0x46e3c;
  BBinder::~BBinder((BBinder *)(this + 4));
  IMemory::~IMemory((IMemory *)this);
  return this;
}
