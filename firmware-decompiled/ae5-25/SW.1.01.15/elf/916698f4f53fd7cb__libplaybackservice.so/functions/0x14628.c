// 功能：实现 prepared：处理相关业务逻辑；调用 playback::ServerPlayer::prepared、LogPrint、exit，使用字符串 "<4>[xxxxxxxxxx][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：prepared
// 地址：0x14628
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::prepared() */

void __thiscall playback::ServerPlayer::prepared(ServerPlayer *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 == (int *)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ServerPlayer.cpp","prepared",0x7e,
             "NULL != pNotifier\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
                    /* WARNING: Could not recover jumptable at 0x00014634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,10,0);
  return;
}
