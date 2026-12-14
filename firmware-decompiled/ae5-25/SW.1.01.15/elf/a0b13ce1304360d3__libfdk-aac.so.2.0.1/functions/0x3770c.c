// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b7c68、UNK_000b7c78，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003770c
// 地址：0x3770c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003770c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;

  if (param_2 < 1) {
    iVar2 = 0;
  }
  else {
    iVar11 = 0;
    iVar2 = 0;
    iVar12 = 0;
    iVar8 = 0;
    do {
      while( true ) {
        sVar5 = *(short *)(param_1 + iVar8 * 2);
        sVar3 = *(short *)(param_1 + 2 + iVar8 * 2);
        if (sVar5 < 0) {
          sVar5 = -sVar5;
        }
        if (sVar3 < 0) {
          sVar3 = -sVar3;
        }
        iVar6 = (int)sVar5;
        iVar4 = (int)sVar3;
        iVar7 = iVar6;
        if (0xf < iVar6) {
          iVar7 = 0x10;
        }
        if (iVar4 < 0x11) {
          puVar10 = &DAT_000b7c68 + iVar4;
        }
        else {
          puVar10 = &UNK_000b7c78;
        }
        uVar9 = (uint)(0 < iVar4);
        if (0 < iVar6) {
          uVar9 = uVar9 + 1;
        }
        iVar11 = iVar11 + uVar9;
        iVar12 = iVar12 + (uint)(byte)puVar10[iVar7 * 0x11];
        if (iVar6 < 0x10) break;
        iVar2 = iVar2 + 5;
        iVar7 = iVar6 >> 1;
        if (iVar6 < 0x20) break;
        do {
          iVar7 = iVar7 >> 1;
          iVar2 = iVar2 + 2;
        } while (0xf < iVar7);
        if (0xf < iVar4) goto LAB_000377a0;
LAB_00037732:
        iVar8 = iVar8 + 2;
        if (param_2 <= iVar8) goto LAB_000377ba;
      }
      if (iVar4 < 0x10) goto LAB_00037732;
LAB_000377a0:
      iVar2 = iVar2 + 5;
      iVar7 = iVar4 >> 1;
      if (iVar4 < 0x20) goto LAB_00037732;
      do {
        iVar7 = iVar7 >> 1;
        iVar2 = iVar2 + 2;
      } while (0xf < iVar7);
      iVar8 = iVar8 + 2;
    } while (iVar8 < param_2);
LAB_000377ba:
    iVar2 = iVar2 + iVar11 + iVar12;
  }
  puVar1 = (undefined4 *)(param_3 + -4);
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0x1fffffff;
  } while ((undefined4 *)(param_3 + 0x28) != puVar1);
  *(int *)(param_3 + 0x2c) = iVar2;
  return;
}
