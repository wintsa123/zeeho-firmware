// 功能：析构 BpDiscPlayer 对象。
// 名称：~BpDiscPlayer
// 地址：0x3721e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::~BpDiscPlayer() */

BpDiscPlayer * __thiscall BpDiscPlayer::~BpDiscPlayer(BpDiscPlayer *this)

{
  ~BpDiscPlayer(this);
  operator_delete(this,0x1c);
  return this;
}
