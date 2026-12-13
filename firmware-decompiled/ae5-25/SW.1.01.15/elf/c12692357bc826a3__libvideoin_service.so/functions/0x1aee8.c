// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1aee8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001aecc) */
/* WARNING: Removing unreachable block (ram,0x0001aeba) */
/* WARNING: Removing unreachable block (ram,0x0001aeb2) */
/* WARNING: Removing unreachable block (ram,0x0001aec4) */
/* WARNING: Removing unreachable block (ram,0x0001aed4) */
/* android::BpInterface<videoin::IVideoIn>::~BpInterface() */

BpInterface<videoin::IVideoIn> * __thiscall
android::BpInterface<videoin::IVideoIn>::~BpInterface(BpInterface<videoin::IVideoIn> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  videoin::IVideoIn::~IVideoIn((IVideoIn *)this);
  return this;
}
