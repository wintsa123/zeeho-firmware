// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x37b44
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037aec) */
/* WARNING: Removing unreachable block (ram,0x00037ad8) */
/* WARNING: Removing unreachable block (ram,0x00037ad2) */
/* WARNING: Removing unreachable block (ram,0x00037ae2) */
/* WARNING: Removing unreachable block (ram,0x00037af6) */
/* android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface() */

BnInterface<spdiscplayer::IDiscPlayer> * __thiscall
android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface
          (BnInterface<spdiscplayer::IDiscPlayer> *this)

{
  *(undefined4 *)this = 0x50a24;
  *(undefined4 *)(this + 0x10) = 0x50ddc;
  *(undefined4 *)(this + 4) = 0x50d7c;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spdiscplayer::IDiscPlayer::~IDiscPlayer((IDiscPlayer *)this);
  return this;
}
