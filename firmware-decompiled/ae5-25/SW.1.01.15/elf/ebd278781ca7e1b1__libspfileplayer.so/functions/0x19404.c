// 功能：构造 BnFilePlayerCallback 对象。
// 名称：BnFilePlayerCallback
// 地址：0x19404
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::BnFilePlayerCallback::BnFilePlayerCallback() */

BnFilePlayerCallback * __thiscall
spfileplayer::BnFilePlayerCallback::BnFilePlayerCallback(BnFilePlayerCallback *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::BnInterface<spfileplayer::IFilePlayerCallback>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}
