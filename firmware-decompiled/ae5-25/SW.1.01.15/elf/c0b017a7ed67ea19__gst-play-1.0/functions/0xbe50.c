// 功能：功能未能确认；可见对 gst_debug_log、g_main_loop_run 的调用。
// 名称：FUN_0000be50
// 地址：0xbe50
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000be50(int *param_1)

{
  int iVar1;
  uint local_c;

  for (local_c = 0; local_c < (uint)param_1[1]; local_c = local_c + 1) {
    if (3 < _gst_debug_min) {
      gst_debug_log(DAT_000193f0,4,"gst-play.c","do_play",0x275,0,"%4u : %s",local_c,
                    *(undefined4 *)(*param_1 + local_c * 4));
    }
  }
  iVar1 = FUN_0000bc60(param_1);
  if (iVar1 != 0) {
    g_main_loop_run(param_1[4]);
  }
  return;
}
