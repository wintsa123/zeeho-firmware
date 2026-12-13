// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x193b4
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spfileplayer::IFilePlayerCallback>::BnInterface() */

BnInterface<spfileplayer::IFilePlayerCallback> * __thiscall
android::BnInterface<spfileplayer::IFilePlayerCallback>::BnInterface
          (BnInterface<spfileplayer::IFilePlayerCallback> *this)

{
  spfileplayer::IFilePlayerCallback::IFilePlayerCallback((IFilePlayerCallback *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x2b6d4;
  *(undefined4 *)(this + 0x10) = 0x2b76c;
  *(undefined4 *)(this + 4) = 0x2b70c;
  return this;
}
