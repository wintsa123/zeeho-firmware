// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump、nl_cancel_down_bytes，使用字符串 "IPv6: InPkts InOctets …"，并访问全局量 DAT_00053cb8，根据条件分支处理。
// 名称：FUN_00032f78
// 地址：0x32f78
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00032f78(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  undefined4 local_2c [2];

  nl_dump(param_2,
          "    IPv6:       InPkts           InOctets         InDiscards         InDelivers\n");
  nl_dump(param_2,&DAT_00053cb8,*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x16c));
  dVar3 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 0x228),*(undefined4 *)(param_1 + 0x22c),
                             local_2c);
  if (dVar3 == 0.0) {
    nl_dump(param_2,"%16llu B ",0);
  }
  else {
    nl_dump(param_2,"%14.2f %3s ",SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),local_2c[0]);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1ac);
  nl_dump(param_2,"%18llu %18llu\n",*(undefined4 *)(param_1 + 0x1a0),
          *(undefined4 *)(param_1 + 0x1a4),*(undefined4 *)(param_1 + 0x1a8),uVar1);
  nl_dump(param_2,
          "               OutPkts          OutOctets        OutDiscards        OutForwards\n");
  nl_dump(param_2,&DAT_00053cb8,*(undefined4 *)(param_1 + 0x1b8),*(undefined4 *)(param_1 + 0x1bc));
  dVar3 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x234),
                             local_2c);
  if (dVar3 == 0.0) {
    nl_dump(param_2,"%16llu B ",0);
  }
  else {
    nl_dump(param_2,"%14.2f %3s ",SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),local_2c[0],uVar1);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1b0);
  uVar2 = *(undefined4 *)(param_1 + 0x1b4);
  nl_dump(param_2,"%18llu %18llu\n",*(undefined4 *)(param_1 + 0x1c0),
          *(undefined4 *)(param_1 + 0x1c4),uVar1,uVar2);
  nl_dump(param_2,
          "           InMcastPkts      InMcastOctets        InBcastPkts     InBcastOctests\n");
  nl_dump(param_2,&DAT_00053cb8,*(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x20c));
  dVar3 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 0x238),*(undefined4 *)(param_1 + 0x23c),
                             local_2c);
  if (dVar3 == 0.0) {
    nl_dump(param_2,"%16llu B ",0);
  }
  else {
    uVar1 = local_2c[0];
    nl_dump(param_2,"%14.2f %3s ",SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),local_2c[0],uVar2);
  }
  nl_dump(param_2,"%18llu ",*(undefined4 *)(param_1 + 0x218),*(undefined4 *)(param_1 + 0x21c),uVar1)
  ;
  dVar3 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 0x248),*(undefined4 *)(param_1 + 0x24c),
                             local_2c);
  if (dVar3 == 0.0) {
    nl_dump(param_2,"%16llu B\n",0);
  }
  else {
    uVar1 = local_2c[0];
    nl_dump(param_2,"%14.2f %3s\n",SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),local_2c[0]);
  }
  nl_dump(param_2,
          "          OutMcastPkts     OutMcastOctets       OutBcastPkts    OutBcastOctests\n");
  nl_dump(param_2,&DAT_00053cb8,*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(param_1 + 0x214),
          uVar1);
  dVar3 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x244),
                             local_2c);
  if (dVar3 == 0.0) {
    nl_dump(param_2,"%16llu B ",0);
  }
  else {
    uVar1 = local_2c[0];
    nl_dump(param_2,"%14.2f %3s ",SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),local_2c[0]);
  }
  nl_dump(param_2,"%18llu ",*(undefined4 *)(param_1 + 0x220),*(undefined4 *)(param_1 + 0x224),uVar1)
  ;
  dVar3 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 0x250),*(undefined4 *)(param_1 + 0x254),
                             local_2c);
  if (dVar3 == 0.0) {
    nl_dump(param_2,"%16llu B\n",0);
  }
  else {
    nl_dump(param_2,"%14.2f %3s\n",SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),local_2c[0]);
  }
  nl_dump(param_2,
          "              ReasmOKs         ReasmFails         ReasmReqds       ReasmTimeout\n");
  nl_dump(param_2,"    %18llu %18llu %18llu %18llu\n",*(undefined4 *)(param_1 + 0x1e0),
          *(undefined4 *)(param_1 + 0x1e4),*(undefined4 *)(param_1 + 0x1e8),
          *(undefined4 *)(param_1 + 0x1ec),*(undefined4 *)(param_1 + 0x1d8),
          *(undefined4 *)(param_1 + 0x1dc),*(undefined4 *)(param_1 + 0x1d0),
          *(undefined4 *)(param_1 + 0x1d4));
  nl_dump(param_2,"               FragOKs          FragFails        FragCreates\n");
  nl_dump(param_2,"    %18llu %18llu %18llu\n",*(undefined4 *)(param_1 + 0x1f0),
          *(undefined4 *)(param_1 + 500),*(undefined4 *)(param_1 + 0x1f8),
          *(undefined4 *)(param_1 + 0x1fc),*(undefined4 *)(param_1 + 0x200),
          *(undefined4 *)(param_1 + 0x204));
  nl_dump(param_2,
          "           InHdrErrors      InTooBigErrors        InNoRoutes       InAddrErrors\n");
  nl_dump(param_2,"    %18llu %18llu %18llu %18llu\n",*(undefined4 *)(param_1 + 0x170),
          *(undefined4 *)(param_1 + 0x174),*(undefined4 *)(param_1 + 0x178),
          *(undefined4 *)(param_1 + 0x17c),*(undefined4 *)(param_1 + 0x180),
          *(undefined4 *)(param_1 + 0x184),*(undefined4 *)(param_1 + 0x188),
          *(undefined4 *)(param_1 + 0x18c));
  nl_dump(param_2,
          "       InUnknownProtos     InTruncatedPkts       OutNoRoutes       InCsumErrors\n");
  nl_dump(param_2,"    %18llu %18llu %18llu %18llu\n",*(undefined4 *)(param_1 + 400),
          *(undefined4 *)(param_1 + 0x194),*(undefined4 *)(param_1 + 0x198),
          *(undefined4 *)(param_1 + 0x19c),*(undefined4 *)(param_1 + 0x1c8),
          *(undefined4 *)(param_1 + 0x1cc),*(undefined4 *)(param_1 + 0x280),
          *(undefined4 *)(param_1 + 0x284));
  nl_dump(param_2,
          "           InNoECTPkts          InECT1Pkts        InECT0Pkts           InCEPkts\n");
  nl_dump(param_2,"    %18llu %18llu %18llu %18llu\n",*(undefined4 *)(param_1 + 0x288),
          *(undefined4 *)(param_1 + 0x28c),*(undefined4 *)(param_1 + 0x290),
          *(undefined4 *)(param_1 + 0x294),*(undefined4 *)(param_1 + 0x298),
          *(undefined4 *)(param_1 + 0x29c),*(undefined4 *)(param_1 + 0x2a0),
          *(undefined4 *)(param_1 + 0x2a4));
  nl_dump(param_2,
          "    ICMPv6:     InMsgs           InErrors            OutMsgs          OutErrors       InCsumErrors\n"
         );
  nl_dump(param_2,"    %18llu %18llu %18llu %18llu %18llu\n",*(undefined4 *)(param_1 + 600),
          *(undefined4 *)(param_1 + 0x25c),*(undefined4 *)(param_1 + 0x260),
          *(undefined4 *)(param_1 + 0x264),*(undefined4 *)(param_1 + 0x268),
          *(undefined4 *)(param_1 + 0x26c),*(undefined4 *)(param_1 + 0x270),
          *(undefined4 *)(param_1 + 0x274),*(undefined4 *)(param_1 + 0x278),
          *(undefined4 *)(param_1 + 0x27c));
  return;
}
