// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump、nl_dump_line、nl_cancel_down_bytes，使用字符串 "VF %llu Stats: "，并访问全局量 LAB_0003afdc，根据条件分支处理。
// 名称：FUN_0003aef8
// 地址：0x3aef8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0003aef8(int param_1,undefined4 param_2)

{
  double dVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  char *pcVar7;
  undefined4 local_2c [2];

  piVar5 = *(int **)(param_1 + 0x3c8);
  piVar2 = (int *)*piVar5;
  piVar4 = (int *)*piVar2;
  while (bVar6 = piVar5 != piVar2, piVar3 = piVar2, piVar2 = piVar4, bVar6) {
    while (-1 < piVar3[3] << 0x1f) {
      bVar6 = piVar5 == piVar2;
      piVar3 = piVar2;
      piVar2 = (int *)*piVar2;
      if (bVar6) goto LAB_0003afdc;
    }
    nl_dump(param_2,"    VF %llu Stats:\n",piVar3[4]);
    pcVar7 = "broadcast";
    nl_dump_line(param_2,"\tRX:    %-14s %-10s   %-10s %-10s\n","bytes","packets","multicast",
                 "broadcast");
    dVar1 = (double)nl_cancel_down_bytes(piVar3[0x16],piVar3[0x17],local_2c);
    nl_dump_line(param_2,"\t%10.2f %3s   %10llu   %10llu %10llu\n",SUB84((double)(float)dVar1,0),
                 (int)((ulonglong)(double)(float)dVar1 >> 0x20),local_2c[0],pcVar7,piVar3[0x12],
                 piVar3[0x13],piVar3[0x1c],piVar3[0x1d],piVar3[0x1a],piVar3[0x1b]);
    nl_dump_line(param_2,"\tTX:    %-14s %-10s\n","bytes","packets");
    dVar1 = (double)nl_cancel_down_bytes(piVar3[0x18],piVar3[0x19],local_2c);
    nl_dump_line(param_2,"\t%10.2f %3s   %10llu\n",SUB84((double)(float)dVar1,0),
                 (int)((ulonglong)(double)(float)dVar1 >> 0x20),local_2c[0],pcVar7,
                 *(undefined8 *)(piVar3 + 0x14));
    piVar4 = (int *)*piVar2;
  }
LAB_0003afdc:
  nl_dump(param_2,"\n");
  return;
}
