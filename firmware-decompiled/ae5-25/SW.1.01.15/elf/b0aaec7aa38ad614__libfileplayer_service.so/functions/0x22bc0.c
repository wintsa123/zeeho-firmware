// 功能：通过过程链接表转发对 spfileplayer::IFilePlayer::~IFilePlayer 的调用。
// 名称：~IFilePlayer
// 地址：0x22bc0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall spfileplayer::IFilePlayer::~IFilePlayer(IFilePlayer *this)

{
  ~IFilePlayer(this);
  return;
}
