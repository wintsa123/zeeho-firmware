// 功能：通过过程链接表转发对 playback::SwapPlayer::isLocalFile 的调用。
// 名称：isLocalFile
// 地址：0x13544
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

void __thiscall playback::SwapPlayer::isLocalFile(SwapPlayer *this,char *param_1)

{
  isLocalFile(this,param_1);
  return;
}
