// 功能：实现 play：处理相关业务逻辑；调用 playback::SwapPlayer::play、LogPrint，使用字符串 "<3>[xxxxxxxxxx][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：play
// 地址：0x14f60
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::play() */

undefined4 __thiscall playback::SwapPlayer::play(SwapPlayer *this)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","play",0xb4,
             "have not create player\n");
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x00014f68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x14))();
  return uVar1;
}
