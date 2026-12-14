// 功能：实现 SubtitleCbk：处理相关业务逻辑；调用 playback::PePlayer::SubtitleCbk、LogPrint、s，使用字符串 "<0>[xxxxxxxxxx][%s %s %s %d]"，根据条件分支处理，返回处理结果。
// 名称：SubtitleCbk
// 地址：0x156d4
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::SubtitleCbk(char*, char, int) */

undefined4 playback::PePlayer::SubtitleCbk(char *param_1,char param_2,int param_3)

{
  int *piVar1;

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","SubtitleCbk",0x415,
           "the subtitle: %s (length=%d)\n",param_1,param_3);
  piVar1 = *(int **)(mStatic + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,param_1,(int)param_2,param_3);
  }
  return 0;
}
