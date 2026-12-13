// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1a548
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a4f4) */
/* WARNING: Removing unreachable block (ram,0x0001a4e0) */
/* WARNING: Removing unreachable block (ram,0x0001a4da) */
/* WARNING: Removing unreachable block (ram,0x0001a4ea) */
/* WARNING: Removing unreachable block (ram,0x0001a4fe) */
/* android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface() */

BnInterface<spfileplayer::IFilePlayerCallback> * __thiscall
android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayerCallback> *this)

{
  *(undefined4 *)this = 0x2b6d4;
  *(undefined4 *)(this + 0x10) = 0x2b76c;
  *(undefined4 *)(this + 4) = 0x2b70c;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spfileplayer::IFilePlayerCallback::~IFilePlayerCallback((IFilePlayerCallback *)this);
  return this;
}
