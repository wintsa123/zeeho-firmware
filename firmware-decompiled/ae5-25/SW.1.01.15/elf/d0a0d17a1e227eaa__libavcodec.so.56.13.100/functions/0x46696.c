// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f8a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046696
// 地址：0x46696
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00046696(undefined4 param_1,byte *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined2 *puVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  int aiStack_840 [17];
  int aiStack_7fc [18];
  byte abStack_7b4 [644];
  undefined2 auStack_530 [646];

  iVar4 = 0;
  piVar7 = aiStack_840;
  do {
    iVar4 = iVar4 + 1;
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  } while (iVar4 != 0x11);
  uVar10 = 0;
  uVar2 = 0;
  pbVar11 = abStack_7b4;
  iVar4 = 0;
  while( true ) {
    if (uVar10 == 0) {
      uVar8 = (uint)(*param_2 >> 4);
    }
    else {
      uVar8 = *param_2 & 0xf;
    }
    uVar8 = uVar8 + 1;
    iVar3 = iVar4 + 1;
    iVar5 = aiStack_840[uVar8];
    param_2 = param_2 + uVar10;
    if (uVar2 < uVar8) {
      uVar2 = uVar8;
    }
    uVar10 = uVar10 ^ 1;
    *pbVar11 = (byte)uVar8;
    aiStack_840[uVar8] = iVar5 + 1;
    if (param_3 == iVar3) break;
    pbVar11 = pbVar11 + 1;
    iVar4 = iVar3;
  }
  piVar7 = aiStack_7fc + 1;
  iVar5 = 1;
  aiStack_7fc[1] = 0;
  do {
    piVar1 = aiStack_840 + iVar5;
    iVar5 = iVar5 + 1;
    iVar6 = *piVar7;
    piVar7 = piVar7 + 1;
    *piVar7 = (*piVar1 + iVar6) * 2;
  } while (iVar5 != 0x11);
  iVar5 = 0;
  puVar9 = auStack_530;
  pbVar11 = abStack_7b4;
  do {
    bVar12 = iVar4 != iVar5;
    iVar5 = iVar5 + 1;
    iVar6 = aiStack_7fc[*pbVar11];
    aiStack_7fc[*pbVar11] = iVar6 + 1;
    *puVar9 = (short)iVar6;
    puVar9 = puVar9 + 1;
    pbVar11 = pbVar11 + 1;
  } while (bVar12);
  if (8 < uVar2) {
    uVar2 = 9;
  }
  FUN_0009f8a8(param_1,uVar2,iVar3,abStack_7b4,1,1,auStack_530,2,2,0,0,0,0);
  return;
}
