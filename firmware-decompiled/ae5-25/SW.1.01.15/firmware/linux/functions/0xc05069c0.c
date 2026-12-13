// 功能：功能未能确认；可见对 down_read、seq_list_start 的调用。
// 名称：c_start
// 地址：0xc05069c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void c_start(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;

  down_read(&DAT_c081ad88);
  seq_list_start(&DAT_c081ad80,extraout_r1,*param_2,param_2[1]);
  return;
}
