// 功能：构造 IVideoInCallback 对象。
// 名称：IVideoInCallback
// 地址：0x1bab8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::IVideoInCallback::IVideoInCallback() */

IVideoInCallback * __thiscall videoin::IVideoInCallback::IVideoInCallback(IVideoInCallback *this)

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
