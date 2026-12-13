// 功能：析构 IVideoIn 对象。
// 名称：~IVideoIn
// 地址：0x1ae6c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ae4e) */
/* WARNING: Removing unreachable block (ram,0x0001ae46) */
/* WARNING: Removing unreachable block (ram,0x0001ae58) */
/* videoin::IVideoIn::~IVideoIn() */

IVideoIn * __thiscall videoin::IVideoIn::~IVideoIn(IVideoIn *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
