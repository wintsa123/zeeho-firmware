// 功能：析构 BpBlueToothCallback 对象。
// 名称：~BpBlueToothCallback
// 地址：0x40e14
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040e00) */
/* WARNING: Removing unreachable block (ram,0x00040dee) */
/* WARNING: Removing unreachable block (ram,0x00040de6) */
/* WARNING: Removing unreachable block (ram,0x00040df8) */
/* WARNING: Removing unreachable block (ram,0x00040dda) */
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
