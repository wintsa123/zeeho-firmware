// 功能：功能未能确认；可见对 mutex_lock、seq_list_start 的调用。
// 名称：m_start
// 地址：0xc0452b08
// 组件：Linux
// 反编译器：Ghidra 12.2

void m_start(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;

  mutex_lock(&DAT_c0816d98);
  seq_list_start(&DAT_c0816d90,extraout_r1,*param_2,param_2[1]);
  return;
}
