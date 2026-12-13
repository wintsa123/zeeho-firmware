// 功能：析构 BpDiscPlayer 对象。
// 名称：~BpDiscPlayer
// 地址：0x37200
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000371a6) */
/* WARNING: Removing unreachable block (ram,0x000371a0) */
/* WARNING: Removing unreachable block (ram,0x000371b0) */
/* BpDiscPlayer::~BpDiscPlayer() */

BpDiscPlayer * __thiscall BpDiscPlayer::~BpDiscPlayer(BpDiscPlayer *this)

{
  *(undefined4 *)this = 0x4f0c0;
  *(undefined4 *)(this + 0x14) = 0x4f444;
  *(undefined4 *)(this + 4) = 0x4f414;
  android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface
            ((BpInterface<spdiscplayer::IDiscPlayer> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
