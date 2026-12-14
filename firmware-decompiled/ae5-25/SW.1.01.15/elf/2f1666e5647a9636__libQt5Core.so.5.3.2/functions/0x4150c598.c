// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c1a8，操作全局量 LAB_4150c60a、LAB_4150c60e，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150c598
// 地址：0x4150c598
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150c598(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                int param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  byte *pbVar5;
  short *psVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;

  pbVar10 = (byte *)(param_1 + param_2 * 2);
  uVar9 = param_5 - 1;
  pbVar7 = (byte *)(param_1 + (param_3 + uVar9) * 2);
  psVar6 = (short *)(param_5 * 2 + param_4);
  if (param_7 == 1) {
    for (; pbVar7 < pbVar10; pbVar7 = pbVar7 + uVar8 * 2) {
      uVar8 = (uint)*(byte *)(param_6 + (uint)*pbVar7);
      if (uVar8 == 0) {
        pbVar5 = pbVar7 + 2;
        psVar4 = psVar6;
        for (uVar8 = 0; param_5 != uVar8; uVar8 = uVar8 + 1) {
          pbVar5 = pbVar5 + -2;
          psVar4 = psVar4 + -1;
          if (*(short *)pbVar5 != *psVar4) goto LAB_4150c60a;
        }
        uVar8 = param_5;
LAB_4150c60a:
        if (uVar9 < uVar8) goto LAB_4150c60e;
        if (param_5 == *(byte *)(param_6 + (uint)pbVar7[uVar8 * -2])) {
          uVar8 = param_5 - uVar8;
        }
        else {
          uVar8 = 1;
        }
      }
      if (pbVar10 + uVar8 * -2 < pbVar7) {
        return -1;
      }
    }
  }
  else {
    for (; pbVar7 < pbVar10; pbVar7 = pbVar7 + uVar8 * 2) {
      bVar1 = FUN_4150c1a8(pbVar7,param_1);
      uVar8 = (uint)*(byte *)(param_6 + (uint)bVar1);
      if (uVar8 == 0) {
        psVar4 = psVar6;
        for (uVar8 = 0; param_5 != uVar8; uVar8 = uVar8 + 1) {
          iVar2 = FUN_4150c1a8(pbVar7 + uVar8 * -2,param_1);
          psVar4 = psVar4 + -1;
          iVar3 = FUN_4150c1a8(psVar4,param_4);
          if (iVar2 != iVar3) goto LAB_4150c662;
        }
        uVar8 = param_5;
LAB_4150c662:
        if (uVar9 < uVar8) {
LAB_4150c60e:
          return ((int)pbVar7 - param_1 >> 1) - uVar9;
        }
        bVar1 = FUN_4150c1a8(pbVar7 + uVar8 * -2,param_1);
        if (param_5 == *(byte *)(param_6 + (uint)bVar1)) {
          uVar8 = param_5 - uVar8;
        }
        else {
          uVar8 = 1;
        }
      }
      if (pbVar10 + uVar8 * -2 < pbVar7) {
        return -1;
      }
    }
  }
  return -1;
}
