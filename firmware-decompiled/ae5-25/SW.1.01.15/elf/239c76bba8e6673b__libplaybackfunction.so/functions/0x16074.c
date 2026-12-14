// 功能：实现 duration：处理相关业务逻辑；调用 playback::PePlayer::duration、LogPrint、PE_FILE_GetFileTotalTime，使用字符串 "<0>[xxxxxxxxxx][%s %s %s %d]"，根据条件分支处理，读写参数对象字段。
// 名称：duration
// 地址：0x16074
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::duration() */

undefined8 __thiscall playback::PePlayer::duration(PePlayer *this)

{
  undefined4 uVar1;
  int iVar2;
  int local_14 [2];

  local_14[0] = 0;
  if ((**(int **)(this + 0x14) - 1U < 0xfffffffd || **(int **)(this + 0x14) == -2) &&
     (*(int *)(this + 0xc) - 4U < 2)) {
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","duration",0x2c0,"get total time\n");
    iVar2 = PE_FILE_GetFileTotalTime(**(undefined4 **)(this + 0x14),local_14);
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0x3c) = 0;
      *(int *)(this + 0x38) = local_14[0] * 1000;
      uVar1 = 0;
      iVar2 = local_14[0] * 1000;
    }
    else {
      uVar1 = 0;
      *(int *)(this + 0x38) = local_14[0];
      *(undefined4 *)(this + 0x3c) = 0;
      iVar2 = local_14[0];
    }
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x3c);
    iVar2 = *(int *)(this + 0x38);
  }
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","duration",0x2cc,
           "mTotalTimeSec : %lld\n",iVar2,uVar1);
  return *(undefined8 *)(this + 0x38);
}
