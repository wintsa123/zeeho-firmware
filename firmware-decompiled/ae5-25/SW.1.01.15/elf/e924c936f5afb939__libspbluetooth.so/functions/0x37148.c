// 功能：构造 BnBlueToothCallback 对象。
// 名称：BnBlueToothCallback
// 地址：0x37148
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothCallback::BnBlueToothCallback() */

BnBlueToothCallback * __thiscall
spbt::BnBlueToothCallback::BnBlueToothCallback(BnBlueToothCallback *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::BnInterface<spbt::IBlueToothCallback>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}
