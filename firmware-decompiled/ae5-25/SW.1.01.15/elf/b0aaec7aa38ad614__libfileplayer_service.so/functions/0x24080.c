// 功能：构造 IFilePlayerCallback 对象。
// 名称：IFilePlayerCallback
// 地址：0x24080
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::IFilePlayerCallback::IFilePlayerCallback() */

IFilePlayerCallback * __thiscall
spfileplayer::IFilePlayerCallback::IFilePlayerCallback(IFilePlayerCallback *this)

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
