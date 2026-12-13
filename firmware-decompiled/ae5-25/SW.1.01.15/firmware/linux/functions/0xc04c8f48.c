// 功能：功能未能确认；可见对 mutex_lock、seq_list_start 的调用。
// 名称：t_start
// 地址：0xc04c8f48
// 组件：Linux
// 反编译器：Ghidra 12.2

void t_start(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;

  mutex_lock(&DAT_c081d79c);
  seq_list_start(&DAT_c081d7a8,extraout_r1,*param_2,param_2[1]);
  return;
}
