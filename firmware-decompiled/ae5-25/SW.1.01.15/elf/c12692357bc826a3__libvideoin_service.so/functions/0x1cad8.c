// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x1cad8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<videoin::IVideoIn>::BnInterface() */

BnInterface<videoin::IVideoIn> * __thiscall
android::BnInterface<videoin::IVideoIn>::BnInterface(BnInterface<videoin::IVideoIn> *this)

{
  videoin::IVideoIn::IVideoIn((IVideoIn *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x306bc;
  *(undefined4 *)(this + 0x10) = 0x307b8;
  *(undefined4 *)(this + 4) = 0x30758;
  return this;
}
