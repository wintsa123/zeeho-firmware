// 功能：实现 positionChanged：处理相关业务逻辑；调用 playback::ServerPlayer::positionChanged、LogPrint、exit、Parameter::Parameter、Parameter::writeLongLong，使用字符串 "<4>[xxxxxxxxxx][%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：positionChanged
// 地址：0x147e0
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::positionChanged(long long) */

void playback::ServerPlayer::positionChanged(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  code *pcVar5;
  Parameter aPStack_30 [28];

  if (*(int *)((int)param_1 + 0x1c) == 0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ServerPlayer.cpp","positionChanged",0x29,
             "NULL != pNotifier\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::Parameter(aPStack_30,0x200);
  iVar1 = Parameter::writeLongLong(CONCAT44(extraout_r1,aPStack_30));
  if (iVar1 != 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerPlayer.cpp","positionChanged",0x2d,
             "write error\n");
  }
  piVar4 = *(int **)((int)param_1 + 0x1c);
  pcVar5 = *(code **)(*piVar4 + 0xc);
  uVar2 = Parameter::data((int *)aPStack_30);
  uVar3 = Parameter::size();
  iVar1 = (*pcVar5)(piVar4,2,uVar2,uVar3);
  if (iVar1 == -1) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerPlayer.cpp","positionChanged",0x31,
             "notify error\n");
    Parameter::~Parameter(aPStack_30);
    return;
  }
  Parameter::~Parameter(aPStack_30);
  return;
}
