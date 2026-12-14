// 功能：实现 seek：处理相关业务逻辑；调用 playback::SwapPlayer::seek、LogPrint，使用字符串 "<3>[xxxxxxxxxx][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：seek
// 地址：0x150e4
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::seek(long long) */

undefined4 playback::SwapPlayer::seek(longlong param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","seek",0xf0,
             "have not create player\n");
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x000150ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  return uVar2;
}
