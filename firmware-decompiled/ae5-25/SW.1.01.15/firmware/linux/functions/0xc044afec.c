// 功能：推进全局节拍计数并更新负载统计：按传入的 tick 数调整 jiffies 相关全局量，随后调用 calc_global_load。
// 名称：do_timer
// 地址：0xc044afec
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_timer(uint param_1)

{
  DAT_c0815480 = param_1 - 30000;
  DAT_c0815484 = DAT_c0815484 + (uint)(29999 < param_1);
                    /* WARNING: Read-only address (ram,0xc0815480) is written */
  calc_global_load();
  return;
}
