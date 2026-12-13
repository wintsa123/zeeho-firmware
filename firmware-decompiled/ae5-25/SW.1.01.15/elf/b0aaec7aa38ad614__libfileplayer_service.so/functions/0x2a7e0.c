// 功能：析构 IFilePlayer 对象。
// 名称：~IFilePlayer
// 地址：0x2a7e0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a57a) */
/* WARNING: Removing unreachable block (ram,0x0002a580) */
/* spfileplayer::IFilePlayer::~IFilePlayer() */

IFilePlayer * __thiscall spfileplayer::IFilePlayer::~IFilePlayer(IFilePlayer *this)

{
  *(undefined4 *)this = 0x436e8;
  *(undefined4 *)(this + 4) = 0x43904;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
