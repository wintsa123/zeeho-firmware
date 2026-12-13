// 功能：功能未能确认；可见对 LogPrint、exit 的调用。
// 名称：speedChanged
// 地址：0x14c58
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::speedChanged(double) */

void playback::ServerPlayer::speedChanged(double param_1)

{
  int in_r0;
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  Parameter aPStack_38 [28];

  if (*(int *)(in_r0 + 0x1c) == 0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ServerPlayer.cpp","speedChanged",0x75,
             "NULL != pNotifier\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::Parameter(aPStack_38,0x200);
  Parameter::writeDouble(param_1);
  piVar3 = *(int **)(in_r0 + 0x1c);
  pcVar4 = *(code **)(*piVar3 + 0xc);
  uVar1 = Parameter::data((int *)aPStack_38);
  uVar2 = Parameter::size();
  (*pcVar4)(piVar3,9,uVar1,uVar2);
  Parameter::~Parameter(aPStack_38);
  return;
}
