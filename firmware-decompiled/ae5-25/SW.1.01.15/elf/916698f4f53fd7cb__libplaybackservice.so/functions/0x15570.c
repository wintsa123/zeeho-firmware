// 功能：构造 SwapPlayer 对象。
// 名称：SwapPlayer
// 地址：0x15570
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::SwapPlayer(char const*, playback::SPPlayer::CallBack*) */

SwapPlayer * __thiscall
playback::SwapPlayer::SwapPlayer(SwapPlayer *this,char *param_1,CallBack *param_2)

{
  char *pcVar1;

  *(undefined ***)this = &PTR_setUrl_00026e70;
  if (param_2 == (CallBack *)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","SwapPlayer.cpp","SwapPlayer",0x18,
             "NULL != cbk\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(CallBack **)(this + 0xc) = param_2;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (param_1 != (char *)0x0) {
    pcVar1 = strdup(param_1);
    *(char **)(this + 0x10) = pcVar1;
    if (pcVar1 != (char *)0x0) {
      return this;
    }
  }
  LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","SwapPlayer.cpp","SwapPlayer",0x2a,
           "NULL != name\n");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
