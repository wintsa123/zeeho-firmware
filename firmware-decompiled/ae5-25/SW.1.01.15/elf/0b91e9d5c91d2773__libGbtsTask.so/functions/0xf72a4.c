// 功能：注册 audio_a2dp_callback。
// 名称：register_audio_a2dp_callback
// 地址：0xf72a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f72e8) */

void register_audio_a2dp_callback(undefined4 *param_1)

{
  g_a2dp_player_callback._0_4_ = *param_1;
  g_a2dp_player_callback._4_4_ = param_1[1];
  g_a2dp_player_callback._8_4_ = param_1[2];
  g_a2dp_player_callback._12_4_ = param_1[3];
  g_a2dp_player_callback._16_4_ = param_1[4];
  return;
}
