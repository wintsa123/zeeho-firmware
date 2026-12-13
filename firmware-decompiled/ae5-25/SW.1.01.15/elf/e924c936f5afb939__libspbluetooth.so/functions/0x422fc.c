// 功能：析构 BpBlueToothCallback 对象。
// 名称：~BpBlueToothCallback
// 地址：0x422fc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000422a0) */
/* WARNING: Removing unreachable block (ram,0x0004228e) */
/* WARNING: Removing unreachable block (ram,0x00042286) */
/* WARNING: Removing unreachable block (ram,0x00042298) */
/* WARNING: Removing unreachable block (ram,0x0004227a) */
/* spbt::BpBlueToothCallback::~BpBlueToothCallback() */

BpBlueToothCallback * __thiscall
spbt::BpBlueToothCallback::~BpBlueToothCallback(BpBlueToothCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<spbt::IBlueToothCallback>::~BpInterface
            ((BpInterface<spbt::IBlueToothCallback> *)this);
  return this;
}
