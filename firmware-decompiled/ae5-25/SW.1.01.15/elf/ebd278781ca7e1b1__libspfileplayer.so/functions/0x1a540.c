// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1a540
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a524) */
/* WARNING: Removing unreachable block (ram,0x0001a512) */
/* WARNING: Removing unreachable block (ram,0x0001a50a) */
/* WARNING: Removing unreachable block (ram,0x0001a51c) */
/* WARNING: Removing unreachable block (ram,0x0001a52c) */
/* android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface() */

BnInterface<spfileplayer::IFilePlayerCallback> * __thiscall
android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayerCallback> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spfileplayer::IFilePlayerCallback::~IFilePlayerCallback((IFilePlayerCallback *)this);
  return this;
}
