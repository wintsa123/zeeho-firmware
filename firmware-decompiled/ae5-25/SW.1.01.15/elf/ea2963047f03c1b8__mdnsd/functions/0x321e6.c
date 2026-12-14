// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000321fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000321e6
// 地址：0x321e6
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_000321e6(byte *param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;

  uVar6 = (uint)*param_3;
  pbVar4 = param_2 + ~uVar6;
  if (uVar6 == 0) {
    return (byte *)0x0;
  }
LAB_000321fc:
  do {
    do {
      pbVar3 = pbVar4;
      if (pbVar3 < param_1) {
        return (byte *)0x0;
      }
      pbVar4 = pbVar3 + -1;
    } while ((*pbVar3 != uVar6) || (pbVar3[1] != param_3[1]));
    pbVar7 = pbVar3;
    pbVar5 = param_3;
    while( true ) {
      uVar1 = (uint)*pbVar5;
      if (param_2 <= pbVar7 + uVar1) break;
      for (iVar8 = 0; iVar8 <= (int)uVar1; iVar8 = iVar8 + 1) {
        if (pbVar7[iVar8] != pbVar5[iVar8]) goto LAB_000321fc;
      }
      pbVar5 = pbVar5 + uVar1 + 1;
      pbVar2 = pbVar7 + uVar1 + 1;
      uVar1 = (uint)*pbVar2;
      if (*pbVar5 == 0) {
        if (uVar1 == 0) {
          return pbVar3;
        }
        break;
      }
      pbVar7 = pbVar2;
      if (0x3f < uVar1) {
        if ((uVar1 < 0xc0) || (param_2 <= pbVar2 + 1)) break;
        iVar8 = (uVar1 & 0x3f) * 0x100 + (uint)pbVar2[1];
        pbVar7 = param_1 + iVar8;
        if ((pbVar2 < pbVar7) || (0x3f < param_1[iVar8])) break;
      }
    }
  } while( true );
}
