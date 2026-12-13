// 功能：PePlayer：设置 Stream。
// 名称：setStream
// 地址：0x163b4
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::setStream(playback::SPPlayer::stream_type_e, int) */

undefined4 __thiscall playback::PePlayer::setStream(PePlayer *this,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int local_24;

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setStream",0x36a,"+++\n");
  local_24 = 1;
  iVar1 = **(int **)(this + 0x14);
  if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
    PE_GetState(iVar1,&local_24);
    iVar1 = local_24;
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setStream",0x371,
             "dCurrentState : %d\n",local_24);
    if (local_24 == 1) {
      uVar2 = 0xfffffffe;
      goto LAB_00016444;
    }
    if (*(int *)(this + 0xc) - 4U < 2) {
      if (param_2 == 1) {
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setStream",0x391,
                 "in the changeaudio\n",iVar1);
        PE_FILE_GetTotalAudioNum(**(undefined4 **)(this + 0x14),this + 4);
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setStream",0x393,
                 "mTotalAudioNum : %d\n",*(undefined4 *)(this + 4));
        bVar3 = param_3 == 0;
        if (-1 < param_3) {
          bVar3 = *(int *)(this + 4) == 1;
        }
        if ((!bVar3 && (-1 < param_3 && 0 < *(int *)(this + 4))) &&
           (iVar1 = PE_FILE_ChangeAudioStream(**(undefined4 **)(this + 0x14),param_3), -1 < iVar1))
        {
          *(int *)(this + 0x20) = param_3;
          uVar2 = 0;
          goto LAB_00016444;
        }
      }
      else {
        if (param_2 != 3) {
          if (param_2 == 0) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = 0xfffffffc;
          }
          goto LAB_00016444;
        }
        PE_FILE_GetTotalSupicNum(**(undefined4 **)(this + 0x14),this + 8);
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setStream",0x37b,
                 "mTotalSubtitleNum : %d  idx : %d\n",*(undefined4 *)(this + 8),param_3);
        bVar3 = param_3 == 0;
        if (param_3 >= 0) {
          bVar3 = *(int *)(this + 8) == 1;
        }
        if (bVar3 || (param_3 < 0 || *(int *)(this + 8) < 1)) {
          uVar2 = 0xffffffff;
          goto LAB_00016444;
        }
        iVar1 = PE_FILE_ChangeSupicStream(**(undefined4 **)(this + 0x14),param_3);
        if (-1 < iVar1) {
          *(int *)(this + 0x24) = param_3;
          uVar2 = 0;
          goto LAB_00016444;
        }
      }
    }
  }
  uVar2 = 0xfffffffc;
LAB_00016444:
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setStream",0x3b3,"--- dRet:%d \n",
           uVar2);
  return uVar2;
}
