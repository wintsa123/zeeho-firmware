// 功能：析构 IFilePlayer 对象。
// 名称：~IFilePlayer
// 地址：0x2a7fa
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::IFilePlayer::~IFilePlayer() */

IFilePlayer * __thiscall spfileplayer::IFilePlayer::~IFilePlayer(IFilePlayer *this)

{
  ~IFilePlayer(this);
  operator_delete(this,0xc);
  return this;
}
