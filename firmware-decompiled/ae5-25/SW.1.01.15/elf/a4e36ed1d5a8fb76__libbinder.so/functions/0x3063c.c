// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x3063c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030620) */
/* WARNING: Removing unreachable block (ram,0x0003060e) */
/* WARNING: Removing unreachable block (ram,0x00030606) */
/* WARNING: Removing unreachable block (ram,0x00030618) */
/* WARNING: Removing unreachable block (ram,0x00030628) */
/* android::BnInterface<android::IMemory>::~BnInterface() */

BnInterface<android::IMemory> * __thiscall
android::BnInterface<android::IMemory>::~BnInterface(BnInterface<android::IMemory> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  BBinder::~BBinder((BBinder *)(this + 4));
  IMemory::~IMemory((IMemory *)this);
  return this;
}
