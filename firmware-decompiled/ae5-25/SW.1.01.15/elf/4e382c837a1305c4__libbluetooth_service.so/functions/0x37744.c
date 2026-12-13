// 功能：析构 IBlueToothDataReceiver 对象。
// 名称：~IBlueToothDataReceiver
// 地址：0x37744
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037726) */
/* WARNING: Removing unreachable block (ram,0x0003771e) */
/* WARNING: Removing unreachable block (ram,0x00037730) */
/* spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver() */

IBlueToothDataReceiver * __thiscall
spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver(IBlueToothDataReceiver *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
