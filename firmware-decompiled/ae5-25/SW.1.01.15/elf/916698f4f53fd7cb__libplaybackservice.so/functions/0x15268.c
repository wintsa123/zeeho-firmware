// 功能：实现 position：处理相关业务逻辑；调用 playback::SwapPlayer::position、LogPrint，使用字符串 "<3>[xxxxxxxxxx][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：position
// 地址：0x15268
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::position() */

undefined8 __thiscall playback::SwapPlayer::position(SwapPlayer *this)

{
  undefined8 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","position",0x129,
             "have not create player\n");
    return 0xffffffffffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x30))();
  return uVar1;
}
