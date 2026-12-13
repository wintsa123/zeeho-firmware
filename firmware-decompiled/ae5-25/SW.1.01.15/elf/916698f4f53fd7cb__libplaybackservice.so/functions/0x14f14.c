// 功能：SwapPlayer：设置 SubUrl。
// 名称：setSubUrl
// 地址：0x14f14
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::setSubUrl(char*) */

undefined4 playback::SwapPlayer::setSubUrl(char *param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","setSubUrl",0xa8,
             "have not create player\n");
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x00014f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))();
  return uVar1;
}
