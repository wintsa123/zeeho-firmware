// 功能：功能未能确认；可见对 audio::SPAudioTrack::destroy 的调用。
// 名称：FUN_000125a4
// 地址：0x125a4
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 * FUN_000125a4(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_000125a4_1_00024e80;
  if ((int *)param_1[0xf] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0xf] + 8))();
    if (iVar1 != 0) {
      fprintf(stdout,"[AST][WRN]Failed to stop audio track(%s).\n",(char *)param_1[0x10]);
    }
    audio::SPAudioTrack::destroy((SPAudioTrack *)param_1[0xf]);
  }
  FUN_00012060(param_1);
  return param_1;
}
