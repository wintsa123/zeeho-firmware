// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0001ada4、FUN_00036c28，操作全局量 LAB_00011844，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011800
// 地址：0x11800
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00011800(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  uint uVar11;

  iVar10 = *(int *)(param_4 + param_5 * 4);
  iVar4 = *(int *)(param_4 + (param_1 + param_5) * 4);
  iVar7 = iVar4;
  if (iVar4 < iVar10) {
    iVar7 = iVar10;
  }
  if (iVar7 < 1) {
    uVar8 = 0xd;
  }
  else {
    uVar8 = 0x1fU - LZCOUNT(iVar7) & 0xffff;
    uVar11 = uVar8 - 0xd;
    if (0 < (int)uVar11) {
      sVar2 = (short)(iVar10 >> (uVar11 & 0xff));
      sVar3 = (short)(iVar4 >> (uVar11 & 0xff));
      goto LAB_00011844;
    }
    uVar8 = 0xd - uVar8;
  }
  sVar2 = (short)(iVar10 << (uVar8 & 0xff));
  sVar3 = (short)(iVar4 << (uVar8 & 0xff));
LAB_00011844:
  sVar1 = FUN_0001ada4((int)sVar3 * (int)sVar3 + (int)sVar2 * (int)sVar2 + 1);
  sVar2 = FUN_00036c28((int)sVar2 << 0xe,(int)(short)(sVar1 + 1));
  sVar3 = FUN_00036c28((int)sVar3 << 0xe,(int)(short)(sVar1 + 1));
  if (0 < param_6) {
    psVar9 = (short *)(param_3 + -2);
    psVar5 = param_2;
    do {
      psVar9 = psVar9 + 1;
      psVar6 = psVar5 + 1;
      *psVar5 = (short)((int)sVar3 * (int)*psVar9 + (int)sVar2 * (int)*psVar5 >> 0xe);
      psVar5 = psVar6;
    } while (psVar6 != param_2 + param_6);
  }
  return;
}
