// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041814、nl_dump_line，使用字符串 "lookups %llu hits %llu failed %llu allocation…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041998
// 地址：0x41998
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00041998(int param_1,undefined4 param_2)

{
  FUN_00041814();
  if ((*(uint *)(param_1 + 0x20) & 2) != 0) {
    nl_dump_line(param_2,"    lookups %llu hits %llu failed %llu allocations %llu destroys %llu\n",
                 *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104),
                 *(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c),
                 *(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xfc),
                 *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4),
                 *(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec));
    nl_dump_line(param_2,"    hash-grows %llu forced-gc-runs %llu periodic-gc-runs %llu\n",
                 *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xf4),
                 *(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 300),
                 *(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124));
    nl_dump_line(param_2,"    rcv-unicast-probes %llu rcv-multicast-probes %llu\n",
                 *(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c),
                 *(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x114));
  }
  return;
}
