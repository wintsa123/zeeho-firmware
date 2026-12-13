// 功能：析构 IVideoInCallback 对象。
// 名称：~IVideoInCallback
// 地址：0x1bb50
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001bb32) */
/* WARNING: Removing unreachable block (ram,0x0001bb2a) */
/* WARNING: Removing unreachable block (ram,0x0001bb3c) */
/* videoin::IVideoInCallback::~IVideoInCallback() */

IVideoInCallback * __thiscall videoin::IVideoInCallback::~IVideoInCallback(IVideoInCallback *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
