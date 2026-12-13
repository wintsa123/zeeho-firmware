// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2d66c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d614) */
/* WARNING: Removing unreachable block (ram,0x0002d600) */
/* WARNING: Removing unreachable block (ram,0x0002d5fa) */
/* WARNING: Removing unreachable block (ram,0x0002d60a) */
/* WARNING: Removing unreachable block (ram,0x0002d61e) */
/* android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface() */

BnInterface<spfileplayer::IFilePlayer> * __thiscall
android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayer> *this)

{
  *(undefined4 *)this = 0x43fb8;
  *(undefined4 *)(this + 0x10) = 0x44228;
  *(undefined4 *)(this + 4) = 0x441c8;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spfileplayer::IFilePlayer::~IFilePlayer((IFilePlayer *)this);
  return this;
}
