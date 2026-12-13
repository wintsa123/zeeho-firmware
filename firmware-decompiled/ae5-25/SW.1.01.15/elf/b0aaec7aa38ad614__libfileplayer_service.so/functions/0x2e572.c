// 功能：析构 FilePlayer 对象。
// 名称：~FilePlayer
// 地址：0x2e572
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::~FilePlayer() */

FilePlayer * __thiscall spfileplayer::FilePlayer::~FilePlayer(FilePlayer *this)

{
  ~FilePlayer(this);
  operator_delete(this,0xa0);
  return this;
}
