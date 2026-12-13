// 功能：将调用转交给 tg_set_rt_bandwidth。
// 名称：cpu_rt_period_write_uint
// 地址：0xc0433ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0433ed2) */

void cpu_rt_period_write_uint(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  tg_set_rt_bandwidth(param_1,param_3 * 1000,param_3 * 1000,
                      ((param_4 << 5 | param_3 >> 0x1b) * 4 + param_4 * -3 +
                       (uint)(param_3 * 0x20 < param_3) * -4 +
                       (uint)CARRY4(param_3 * 0x1f,param_3 * 0x1f) * 2 +
                       (uint)CARRY4(param_3 * 0x3e,param_3 * 0x3e) +
                      (uint)CARRY4(param_3 * 0x7c,param_3)) * 8 | param_3 * 0x7d >> 0x1d,
                      *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
  return;
}
