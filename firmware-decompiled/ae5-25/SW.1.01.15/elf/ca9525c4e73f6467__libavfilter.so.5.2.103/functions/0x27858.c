// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00034720、av_frame_copy_props、VectorSignedToFloat、FUN_0007d5ac、FUN_0007d59c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027858
// 地址：0x27858
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00027858(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  int *piVar13;
  bool bVar14;
  uint in_fpscr;
  undefined4 extraout_s1;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  int local_34 [2];

  iVar4 = *(int *)(param_2 + 0x4c);
  iVar10 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar8 = **(int **)(*(int *)(param_1 + 8) + 0x20);
  local_34[0] = param_2;
  iVar1 = FUN_00034720(iVar8,iVar4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    av_frame_copy_props(iVar1,local_34[0]);
    if (*(int *)(local_34[0] + 0x8c) == -0x80000000 && *(int *)(local_34[0] + 0x88) == 0) {
      dVar16 = NAN;
    }
    else {
      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar15 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar16 = (double)FUN_0007d5ac();
      dVar16 = (dVar17 / dVar15) * dVar16;
    }
    if (0 < iVar4) {
      uVar6 = *(uint *)(iVar10 + 0x48);
      iVar7 = *(int *)(iVar10 + 0x4c);
      iVar5 = *(int *)(iVar8 + 0x94);
      iVar9 = 0;
      do {
        uVar18 = FUN_0007d59c(uVar6,iVar7);
        iVar11 = *(int *)(param_1 + 0x94);
        dVar15 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar17 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined8 *)(iVar10 + 0x58) = uVar18;
        *(double *)(iVar10 + 0x70) = dVar17 / dVar15 + dVar16;
        if (0 < iVar11) {
          puVar3 = *(undefined8 **)(iVar10 + 0x80);
          puVar12 = puVar3 + iVar11;
          piVar13 = (int *)(*(int *)(local_34[0] + 0x40) + -4);
          do {
            piVar13 = piVar13 + 1;
            *puVar3 = *(undefined8 *)(*piVar13 + iVar9 * 8);
            puVar3 = puVar3 + 1;
          } while (puVar12 != puVar3);
        }
        if (0 < iVar5) {
          iVar7 = 0;
          do {
            uVar18 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            iVar11 = *(int *)(*(int *)(iVar1 + 0x40) + iVar7 * 4);
            uVar2 = *(undefined4 *)(*(int *)(iVar10 + 0x30) + iVar7 * 4);
            iVar7 = iVar7 + 1;
            *(undefined8 *)(iVar10 + 0x50) = uVar18;
            uVar2 = av_expr_eval(uVar2,iVar10 + 0x50,iVar10);
            iVar5 = *(int *)(iVar8 + 0x94);
            *(ulonglong *)(iVar11 + iVar9 * 8) = CONCAT44(extraout_s1,uVar2);
          } while (iVar7 < iVar5);
          uVar6 = *(uint *)(iVar10 + 0x48);
          iVar7 = *(int *)(iVar10 + 0x4c);
        }
        bVar14 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + (uint)bVar14;
        *(uint *)(iVar10 + 0x48) = uVar6;
        *(int *)(iVar10 + 0x4c) = iVar7;
      } while (iVar4 != iVar9);
    }
    av_frame_free(local_34);
    uVar2 = FUN_000399b0(iVar8,iVar1);
  }
  return uVar2;
}
