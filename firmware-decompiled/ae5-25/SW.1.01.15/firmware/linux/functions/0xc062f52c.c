// 功能：输出邻居表统计：seq_file 首行打印表头，随后输出各邻居表的条目数、分配/销毁、查找命中、GC 次数和队列丢弃等统计值。
// 名称：neigh_stat_seq_show
// 地址：0xc062f52c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_stat_seq_show(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x1) {
    seq_printf(param_1,
               "entries  allocs destroys hash_grows  lookups hits  res_failed  rcv_probes_mcast rcv_probes_ucast  periodic_gc_runs forced_gc_runs unresolved_discards table_fulls\n"
              );
    return 0;
  }
  seq_printf(param_1,
             "%08x  %08lx %08lx %08lx  %08lx %08lx  %08lx  %08lx %08lx  %08lx %08lx %08lx %08lx\n",
             *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x104),*param_2,param_2[1],param_2[2],
             param_2[4],param_2[5],param_2[3],param_2[6],param_2[7],param_2[8],param_2[9],
             param_2[10],param_2[0xb]);
  return 0;
}
