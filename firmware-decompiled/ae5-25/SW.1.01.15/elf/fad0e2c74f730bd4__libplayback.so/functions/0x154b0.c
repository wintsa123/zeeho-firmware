// 功能：功能未能确认；可见对 LogPrint、ClientPlayer::ClientPlayer 的调用。
// 名称：create
// 地址：0x154b0
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::SPPlayer::create(char const*, playback::SPPlayer::CallBack*) */

ClientPlayer * playback::SPPlayer::create(char *param_1,CallBack *param_2)

{
  ClientPlayer *this;

  if (param_1 == (char *)0x0) {
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","SPPlayer.cpp","create",0xb,"name is null\n");
    this = (ClientPlayer *)0x0;
  }
  else {
    LogPrint("<1>[-lplayback][%s %s %s %d] INF: ","","SPPlayer.cpp","create",0xe,".\n");
    this = operator_new(0x18);
    ClientPlayer::ClientPlayer(this,param_1,param_2);
  }
  return this;
}
