// 功能：推进墙上时间与时序统计：递增 xtime 序列计数、更新 jiffies 和全局负载，然后调用 update_wall_time 完成基于时钟源的墙上时间累积。
// 名称：xtime_update
// 地址：0xc044b1f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xtime_update(uint param_1)

{
  _DAT_c0840cb8 = _DAT_c0840cb8 + 1;
  DAT_c0815480 = param_1 - 30000;
  DAT_c0815484 = DAT_c0815484 + (uint)(29999 < param_1);
                    /* WARNING: Read-only address (ram,0xc0815480) is written */
  calc_global_load();
  _DAT_c0840cb8 = _DAT_c0840cb8 + 1;
  update_wall_time();
  return;
}
