// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_0005e0fc、FUN_0005e5f4、FUN_00073d40、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00054504
// 地址：0x54504
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00054504(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  short *psVar16;
  short *psVar17;
  short *psVar18;
  short *psVar19;
  uint uVar20;
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_30,*(undefined4 *)(param_1 + 4));
  if ((*(char *)(param_1 + 8) != '\0') &&
     (iVar12 = *(int *)(param_1 + 0xc), (uint)(*(int *)(param_1 + 0x10) - iVar12) >> 2 != 0)) {
    uVar20 = 0;
    do {
      puVar15 = *(undefined4 **)(iVar12 + uVar20 * 4);
      puVar11 = (undefined4 *)FUN_0005e0fc(param_2,uVar20);
      psVar16 = (short *)*puVar11;
      iVar12 = FUN_0005e5f4(param_2);
      psVar19 = (short *)*puVar15;
      if (iVar12 != 0) {
        psVar17 = psVar16;
        do {
          sVar1 = psVar19[4];
          sVar2 = *(short *)((int)puVar15 + 0xe);
          sVar3 = psVar19[3];
          sVar4 = *(short *)(puVar15 + 3);
          sVar5 = *psVar17;
          sVar6 = *psVar19;
          sVar7 = psVar19[1];
          sVar8 = *(short *)((int)puVar15 + 6);
          sVar9 = psVar19[2];
          *(short *)((int)puVar15 + 6) = *(short *)(puVar15 + 1);
          sVar10 = *psVar17;
          *(short *)(puVar15 + 3) = *(short *)(puVar15 + 2);
          *(short *)((int)puVar15 + 0xe) = *(short *)((int)puVar15 + 10);
          uVar13 = (int)sVar8 * (int)sVar9 +
                   (int)*(short *)(puVar15 + 1) * (int)sVar7 +
                   (int)sVar5 * (int)sVar6 +
                   ((int)sVar1 * (int)sVar4 +
                   (int)sVar3 * (int)*(short *)(puVar15 + 2) +
                   ((int)*(short *)((int)puVar15 + 10) * (int)sVar3 + (int)sVar2 * (int)sVar1 >> 0xf
                   )) * 2;
          *(short *)(puVar15 + 1) = sVar10;
          iVar14 = uVar13 + 0x800;
          sVar1 = (short)((uVar13 & 0x1fffffff) >> 0xd);
          if (iVar14 < -0x8000000) {
            iVar14 = -0x8000000;
          }
          *(short *)(puVar15 + 2) = sVar1;
          if (0x7fffffe < iVar14) {
            iVar14 = 0x7ffffff;
          }
          *(short *)((int)puVar15 + 10) = ((short)uVar13 + sVar1 * -0x2000) * 4;
          psVar18 = psVar17 + 1;
          *psVar17 = (short)(iVar14 >> 0xc);
          psVar17 = psVar18;
        } while (psVar18 != psVar16 + iVar12);
      }
      uVar20 = uVar20 + 1;
      iVar12 = *(int *)(param_1 + 0xc);
    } while (uVar20 < (uint)(*(int *)(param_1 + 0x10) - iVar12 >> 2));
  }
  FUN_00073d40(auStack_30);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
