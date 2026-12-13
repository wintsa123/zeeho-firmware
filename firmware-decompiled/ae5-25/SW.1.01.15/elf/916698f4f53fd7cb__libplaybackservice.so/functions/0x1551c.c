// 功能：SwapPlayer：读取 Property。
// 名称：getProperty
// 地址：0x1551c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::getProperty(char const*, char const*, void*, int) */

undefined4 playback::SwapPlayer::getProperty(char *param_1,char *param_2,void *param_3,int param_4)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","getProperty",399,
             "have not create player\n");
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x00015530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x54))();
  return uVar1;
}
