// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000391b0、VectorSignedToFloat、FUN_0007d5ac、FUN_000399b0、av_expr_eval，操作全局量 LAB_0002c7f6、LAB_0002c704，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c688
// 地址：0x2c688
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c688(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  undefined4 uVar13;
  undefined4 extraout_s1;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;

  iVar12 = *param_1;
  iVar2 = *(int *)(iVar12 + 0x2c);
  uVar1 = (uint)(*(int **)(*(int *)(iVar12 + 0x20) + 4) == param_1);
  iVar3 = iVar2 + uVar1 * 4;
  iVar4 = *(int *)(iVar3 + 0xd0) + 1;
  *(int *)(iVar3 + 0xd0) = iVar4;
  if (iVar4 != 0) {
    do {
      if ((*(uint *)(iVar2 + 0xdc) & 1 << uVar1) != 0) {
        return 0;
      }
      uVar5 = *(uint *)(iVar2 + 0xd8);
      if (*(int *)(uVar5 * 0x48 + iVar2 + 0x84) == 0) {
        iVar4 = *(int *)(iVar12 + 0x10);
        *(uint *)(iVar2 + 0xdc) = 1 << (uVar5 & 0xff) | *(uint *)(iVar2 + 0xdc);
        FUN_000391b0(*(undefined4 *)(iVar4 + uVar5 * 4));
        if ((*(int *)(iVar2 + 0xdc) >> (*(uint *)(iVar2 + 0xd8) & 0xff)) << 0x1f < 0) {
          *(uint *)(iVar2 + 0xd8) = (uint)(*(uint *)(iVar2 + 0xd8) == 0);
        }
      }
      else {
        iVar4 = *(int *)(iVar12 + 0x2c);
        uVar5 = *(uint *)(iVar4 + 0xd8);
        while (*(int *)(iVar4 + uVar5 * 0x48 + 0x84) != 0) {
          iVar9 = *(int *)(iVar12 + 0x2c);
          iVar11 = iVar9 + uVar5 * 8;
          iVar6 = iVar9 + (uVar5 * 0x12 + *(int *)(uVar5 * 0x48 + iVar9 + 0x80)) * 4;
          iVar10 = *(int *)(iVar6 + 0x40);
          *(undefined4 *)(iVar6 + 0x40) = 0;
          iVar6 = *(int *)(iVar10 + 0x88);
          iVar7 = *(int *)(iVar10 + 0x8c);
          iVar8 = *(int *)(iVar12 + 0x20);
          dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x4c),
                                               (byte)(in_fpscr >> 0x16) & 3);
          *(double *)(iVar11 + 0x10) = *(double *)(iVar11 + 0x10) + 1.0;
          *(double *)(iVar11 + 0x20) = *(double *)(iVar11 + 0x20) + dVar14;
          if (iVar7 == -0x80000000 && iVar6 == 0) {
            dVar16 = *(double *)(iVar11 + 0x30);
            iVar8 = *(int *)(iVar8 + uVar5 * 4);
          }
          else {
            iVar8 = *(int *)(iVar8 + uVar5 * 4);
            dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x38),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x3c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)FUN_0007d5ac(iVar6,iVar7);
            dVar16 = (dVar17 / dVar15) * dVar16;
            *(double *)(iVar11 + 0x30) = dVar16;
          }
          dVar15 = (double)VectorSignedToFloat(*(undefined4 *)
                                                (*(int *)(*(int *)(iVar12 + 0x10) + uVar5 * 4) +
                                                0x30),(byte)(in_fpscr >> 0x16) & 3);
          *(double *)(iVar9 + (uVar5 + 4) * 8 + 0x10) = dVar14 / dVar15 + dVar16;
          FUN_000399b0(iVar8,iVar10);
          iVar6 = uVar5 * 0x48 + iVar9;
          iVar9 = iVar9 + uVar5 * 4;
          *(uint *)(iVar6 + 0x80) = *(int *)(iVar6 + 0x80) + 1U & 0xf;
          *(int *)(iVar6 + 0x84) = *(int *)(iVar6 + 0x84) + -1;
          iVar6 = *(int *)(iVar9 + 0xd0);
          if (iVar6 == 0) {
            if (*(int *)(iVar4 + 0xdc) == 0) goto LAB_0002c7f6;
LAB_0002c704:
            uVar5 = *(uint *)(iVar4 + 0xd8);
          }
          else {
            *(int *)(iVar9 + 0xd0) = iVar6 + -1;
            if (*(int *)(iVar4 + 0xdc) != 0) goto LAB_0002c704;
LAB_0002c7f6:
            uVar13 = av_expr_eval(*(undefined4 *)(iVar4 + 4),iVar4 + 0x10,0);
            uVar5 = in_fpscr & 0xfffffff |
                    (uint)((double)CONCAT44(extraout_s1,uVar13) < 0.0) << 0x1f;
            in_fpscr = uVar5 | (uint)NAN((double)CONCAT44(extraout_s1,uVar13)) << 0x1c;
            uVar5 = (uint)((byte)(uVar5 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
            *(uint *)(iVar4 + 0xd8) = uVar5;
          }
        }
        if (*(int *)(iVar4 + 0x84) == 0x10) {
          FUN_0002c598(iVar12);
        }
        if (*(int *)(iVar4 + 0xcc) == 0x10) {
          FUN_0002c598(iVar12,1);
        }
      }
    } while (*(int *)(iVar3 + 0xd0) != 0);
  }
  return 0;
}
