// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfef82，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dff04e
// 地址：0x2dff04e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dff04e(int *param_1)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int unaff_gp;

  iVar16 = param_1[3];
  iVar15 = param_1[2];
  iVar17 = *param_1;
  iVar18 = param_1[1];
  iVar13 = *(int *)(unaff_gp + -0x1e1b0);
  iVar11 = (int)*(short *)(iVar13 + 0x38);
  iVar14 = iVar11 - iVar18;
  while( true ) {
    if (0x1a < iVar11) {
      iVar11 = *(int *)(iVar16 + 0x650);
      *(undefined2 *)(*(int *)(unaff_gp + -0x1e1b0) + 0x38) = 0;
      *(int *)(iVar16 + 0x650) = iVar11 + -0x1b;
      bVar2 = *(byte *)(iVar13 + 0x48);
      bVar3 = *(byte *)(iVar13 + 0x49);
      bVar4 = *(byte *)(iVar13 + 0x4e);
      bVar5 = *(byte *)(iVar13 + 0x51);
      bVar6 = *(byte *)(iVar13 + 0x4c);
      bVar7 = *(byte *)(iVar13 + 0x52);
      puVar19 = *(undefined4 **)(unaff_gp + -0x1e1a8);
      uVar12 = ((*(byte *)(iVar13 + 0x45) - 0x30) * 10 + (*(byte *)(iVar13 + 0x44) - 0x30) * 100 +
               (*(byte *)(iVar13 + 0x46) - 0x30)) * 0x5a +
               (((*(byte *)(iVar13 + 0x3f) - 0x30) + (*(byte *)(iVar13 + 0x3e) - 0x30) * 10) * 0x3c
                + ((*(byte *)(iVar13 + 0x3c) - 0x30) + (*(byte *)(iVar13 + 0x3b) - 0x30) * 10) *
                  0xe10 + (*(byte *)(iVar13 + 0x42) - 0x30) + (*(byte *)(iVar13 + 0x41) - 0x30) * 10
               ) * 90000;
      bVar8 = *(byte *)(iVar13 + 0x4b);
      bVar9 = *(byte *)(iVar13 + 0x4f);
      bVar10 = *(byte *)(iVar13 + 0x53);
      if ((*(int *)(iVar16 + 0x5ec) < 1) &&
         (((*(int *)(iVar16 + 0x5ec) != 0 || (*(uint *)(iVar16 + 0x5e8) <= uVar12)) &&
          (iVar11 + 0xe5U <= (uint)*(ushort *)((int)puVar19 + 0x26))))) {
        uVar1 = *(undefined2 *)(puVar19 + 9);
        param_1[1] = iVar18;
        *(undefined2 *)(puVar19 + 8) = uVar1;
        FUN_ram_02dfef82(uVar12,((bVar7 - 0x30) * 10 + (bVar5 - 0x30) * 100 + (bVar10 - 0x30)) *
                                0x5a + (((bVar3 - 0x30) + (bVar2 - 0x30) * 10) * 0xe10 +
                                        ((bVar6 - 0x30) + (bVar8 - 0x30) * 10) * 0x3c +
                                       (bVar9 - 0x30) + (bVar4 - 0x30) * 10) * 90000);
        **(undefined4 **)(unaff_gp + -0x1e1a8) = FUN_ram_02dff53c;
      }
      else {
        *(int *)(iVar16 + 0x650) = iVar11;
        *puVar19 = FUN_ram_02dfb1d6;
      }
      return 1;
    }
    if (iVar15 <= iVar18) break;
    iVar11 = iVar11 + 1;
    *(undefined1 *)(iVar14 + iVar13 + 0x3a + iVar18) = *(undefined1 *)(iVar17 + iVar18);
    iVar18 = iVar18 + 1;
  }
  *(short *)(*(int *)(unaff_gp + -0x1e1b0) + 0x38) = (short)iVar11;
  return 0;
}
