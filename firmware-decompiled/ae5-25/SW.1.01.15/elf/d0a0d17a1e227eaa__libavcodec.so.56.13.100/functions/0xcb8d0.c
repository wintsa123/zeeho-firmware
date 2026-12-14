// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000cb94a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000cb8d0
// 地址：0xcb8d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000cb8d0(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 local_1c;
  undefined1 local_1a;

  pbVar2 = (byte *)(param_4 + param_3);
  local_28 = *param_1;
  uStack_24 = param_1[1];
  uStack_20 = param_1[2];
  local_1c = *(undefined2 *)(param_1 + 3);
  local_1a = *(undefined1 *)((int)param_1 + 0xe);
  pbVar4 = (byte *)((int)param_1 + 0xf);
  pbVar7 = (byte *)(param_3 + 2);
  do {
    while( true ) {
      pbVar6 = pbVar7;
      pbVar7 = pbVar6 + -2;
      if ((byte *)(param_2 + (int)param_1) <= pbVar4) goto LAB_000cb94a;
      uVar5 = (uint)*pbVar4;
      pbVar7 = pbVar6 + -1;
      if ((int)uVar5 >> 4 == 0xf) {
        uVar5 = (uint)pbVar4[1];
        pbVar3 = pbVar4 + 2;
        bVar1 = *pbVar4 << 4 | pbVar4[1] >> 4;
      }
      else {
        pbVar3 = pbVar4 + 1;
        bVar1 = *(byte *)((int)&local_28 + ((int)uVar5 >> 4));
      }
      pbVar6[-2] = bVar1;
      if (pbVar2 <= pbVar7) goto LAB_000cb94a;
      if ((uVar5 & 0xf) == 0xf) break;
      *pbVar7 = *(byte *)((int)&local_28 + (uVar5 & 0xf));
      pbVar4 = pbVar3;
      pbVar7 = pbVar6 + 2;
      if (pbVar2 <= pbVar6) {
        pbVar7 = pbVar6;
        goto LAB_000cb94a;
      }
    }
    pbVar4 = pbVar3 + 1;
    *pbVar7 = *pbVar3;
    pbVar7 = pbVar6 + 2;
  } while (pbVar6 < pbVar2);
  pbVar7 = pbVar6;
LAB_000cb94a:
  return (int)pbVar7 - param_3;
}
