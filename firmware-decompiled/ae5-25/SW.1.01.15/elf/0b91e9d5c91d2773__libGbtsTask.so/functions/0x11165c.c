// 功能：注册 av_play_status_ex。
// 名称：register_av_play_status_ex
// 地址：0x11165c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011167e) */

void register_av_play_status_ex(undefined4 param_1)

{
  ap_send_av_play_status_ex = param_1;
  return;
}
