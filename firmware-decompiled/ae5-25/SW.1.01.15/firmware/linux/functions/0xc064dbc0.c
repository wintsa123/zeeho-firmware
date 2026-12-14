// 功能：xt 表名列表的 seq start 回调：从 seq 私有数据读取协议族号，持有该协议族 xt 互斥锁并调用 seq_list_start 定位请求位置的表项。
// 名称：xt_table_seq_start
// 地址：0xc064dbc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xt_table_seq_start(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 extraout_r1;

  bVar1 = **(byte **)(param_1 + 0x48);
  mutex_lock(_DAT_c084d0cc + (uint)bVar1 * 0x1c);
  seq_list_start(&DAT_c082e2c8 + (bVar1 + 200) * 2,extraout_r1,*param_2,param_2[1]);
  return;
}
