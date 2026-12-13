// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x129b0
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012958) */
/* WARNING: Removing unreachable block (ram,0x00012944) */
/* WARNING: Removing unreachable block (ram,0x0001293e) */
/* WARNING: Removing unreachable block (ram,0x0001294e) */
/* WARNING: Removing unreachable block (ram,0x00012962) */
/* android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface() */

BnInterface<spdiscplayer::IDiscPlayer> * __thiscall
android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface
          (BnInterface<spdiscplayer::IDiscPlayer> *this)

{
  *(undefined4 *)this = 0x23ab8;
  *(undefined4 *)(this + 0x10) = 0x23e70;
  *(undefined4 *)(this + 4) = 0x23e10;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spdiscplayer::IDiscPlayer::~IDiscPlayer((IDiscPlayer *)this);
  return this;
}
