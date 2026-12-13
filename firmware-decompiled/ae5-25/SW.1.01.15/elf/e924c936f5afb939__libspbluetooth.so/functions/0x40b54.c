// 功能：析构 BpBlueToothImpl 对象。
// 名称：~BpBlueToothImpl
// 地址：0x40b54
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040af8) */
/* WARNING: Removing unreachable block (ram,0x00040ae2) */
/* WARNING: Removing unreachable block (ram,0x00040ada) */
/* WARNING: Removing unreachable block (ram,0x00040aee) */
/* WARNING: Removing unreachable block (ram,0x00040ace) */
/* spbt::BpBlueToothImpl::~BpBlueToothImpl() */

BpBlueToothImpl * __thiscall spbt::BpBlueToothImpl::~BpBlueToothImpl(BpBlueToothImpl *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xd];
  *(int *)(this + 4) = in_r1[0xe];
  BpBlueTooth::~BpBlueTooth((BpBlueTooth *)this);
  return this;
}
