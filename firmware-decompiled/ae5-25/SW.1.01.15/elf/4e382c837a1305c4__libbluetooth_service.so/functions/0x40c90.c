// 功能：构造 IBlueToothCallback 对象。
// 名称：IBlueToothCallback
// 地址：0x40c90
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueToothCallback::IBlueToothCallback() */

IBlueToothCallback * __thiscall
spbt::IBlueToothCallback::IBlueToothCallback(IBlueToothCallback *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
