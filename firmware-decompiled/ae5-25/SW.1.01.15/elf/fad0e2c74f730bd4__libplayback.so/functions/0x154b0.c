// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 playback::SPPlayer::create、LogPrint、operator_new、ClientPlayer::ClientPlayer，使用字符串 "<3>[-lplayback][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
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
