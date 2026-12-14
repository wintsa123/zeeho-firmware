// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_can_ctrlmode2str、nl_dump、nl_dump_line、VectorUnsignedToFloat，使用字符串 "error active"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000318cc
// 地址：0x318cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_000318cc(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint in_fpscr;
  float fVar4;
  undefined1 auStack_50 [64];

  puVar3 = *(undefined4 **)(param_1 + 0x37c);
  rtnl_link_can_ctrlmode2str(puVar3[4],auStack_50,0x40);
  switch(*puVar3) {
  case 0:
    pcVar2 = "error active";
    break;
  case 1:
    pcVar2 = "error warning";
    break;
  case 2:
    pcVar2 = "error passive";
    break;
  case 3:
    pcVar2 = "bus off";
    break;
  case 4:
    pcVar2 = "stopped";
    break;
  case 5:
    pcVar2 = "sleeping";
    break;
  default:
    pcVar2 = "unknown state";
  }
  nl_dump(param_2,"    bitrate %d %s <%s>",puVar3[5],pcVar2,auStack_50);
  iVar1 = puVar3[0x1b];
  if ((iVar1 << 0x19 < 0) && (puVar3[1] != 0)) {
    nl_dump_line(param_2,"    restarting\n");
    iVar1 = puVar3[0x1b];
  }
  if (iVar1 << 0x1a < 0) {
    nl_dump_line(param_2,"    restart interval %d ms\n",puVar3[2]);
    iVar1 = puVar3[0x1b];
  }
  if (iVar1 << 0x1f < 0) {
    fVar4 = (float)VectorUnsignedToFloat(puVar3[6],(byte)(in_fpscr >> 0x16) & 3);
    nl_dump_line(param_2,"    sample point %f %%\n",SUB84((double)(fVar4 / 10.0),0),
                 (int)((ulonglong)(double)(fVar4 / 10.0) >> 0x20));
    nl_dump_line(param_2,"    time quanta %d ns\n",puVar3[7]);
    nl_dump_line(param_2,"    propagation segment %d tq\n",puVar3[8]);
    nl_dump_line(param_2,"    phase buffer segment1 %d tq\n",puVar3[9]);
    nl_dump_line(param_2,"    phase buffer segment2 %d tq\n",puVar3[10]);
    nl_dump_line(param_2,"    synchronisation jump width %d tq\n",puVar3[0xb]);
    nl_dump_line(param_2,"    bitrate prescaler %d\n",puVar3[0xc]);
    iVar1 = puVar3[0x1b];
  }
  if (iVar1 << 0x1e < 0) {
    nl_dump_line(param_2,"    minimum tsig1 %d tq\n",puVar3[0x11]);
    nl_dump_line(param_2,"    maximum tsig1 %d tq\n",puVar3[0x12]);
    nl_dump_line(param_2,"    minimum tsig2 %d tq\n",puVar3[0x13]);
    nl_dump_line(param_2,"    maximum tsig2 %d tq\n",puVar3[0x14]);
    nl_dump_line(param_2,"    maximum sjw %d tq\n",puVar3[0x15]);
    nl_dump_line(param_2,"    minimum brp %d\n",puVar3[0x16]);
    nl_dump_line(param_2,"    maximum brp %d\n",puVar3[0x17]);
    nl_dump_line(param_2,"    brp increment %d\n",puVar3[0x18]);
    iVar1 = puVar3[0x1b];
  }
  if (iVar1 << 0x1d < 0) {
    nl_dump_line(param_2,"    base freq %d Hz\n",puVar3[0x19]);
    iVar1 = puVar3[0x1b];
  }
  if (iVar1 << 0x18 < 0) {
    nl_dump_line(param_2,"    bus error RX %d\n",*(undefined2 *)((int)puVar3 + 0x6a));
    nl_dump_line(param_2,"    bus error TX %d\n",*(undefined2 *)(puVar3 + 0x1a));
    return;
  }
  return;
}
