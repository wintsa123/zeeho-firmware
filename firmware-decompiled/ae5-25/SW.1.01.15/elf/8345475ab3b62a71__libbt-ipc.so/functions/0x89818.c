// 功能：对 FFT 工作数组做索引置换（位反转/旋转表重排），为重排后的蝶形运算准备数据。
// 名称：FUN_00089818
// 地址：0x89818
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00089818(int param_1,undefined1 (*param_2) [16],int param_3)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  int *piVar14;
  int iVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  int local_3c;
  int local_38;
  int local_30;

  *(undefined4 *)*param_2 = 0;
  if (param_1 < 9) {
    if (param_1 != 8) {
      return;
    }
    iVar11 = 4;
    iVar20 = 2;
    local_30 = 1;
  }
  else {
    uVar10 = 1;
    while( true ) {
      param_1 = param_1 >> 1;
      pauVar7 = (undefined1 (*) [16])(*param_2 + uVar10 * 4);
      if (uVar10 - 1 < 6 || pauVar7 < param_2 + 1 && 0 < (int)(uVar10 * 4 + 0x10)) {
        piVar14 = (int *)(param_2[-1] + 0xc);
        do {
          piVar14 = piVar14 + 1;
          puVar2 = *pauVar7;
          *(int *)*pauVar7 = *piVar14 + param_1;
          pauVar7 = (undefined1 (*) [16])(puVar2 + 4);
        } while ((undefined1 (*) [16])(*param_2 + uVar10 * 8) != (undefined1 (*) [16])(puVar2 + 4));
      }
      else {
        auVar1._8_8_ = CONCAT44(param_1,param_1);
        auVar1._0_8_ = CONCAT44(param_1,param_1);
        pauVar13 = pauVar7 + (uVar10 >> 2);
        pauVar12 = param_2;
        do {
          auVar24 = *pauVar12;
          pauVar12 = pauVar12 + 1;
          auVar24 = VectorAdd(auVar24,auVar1,4);
          *(longlong *)*pauVar7 = auVar24._0_8_;
          *(longlong *)(*pauVar7 + 8) = auVar24._8_8_;
          pauVar7 = pauVar7 + 1;
        } while (pauVar13 != pauVar7);
        uVar6 = uVar10 & 0xfffffffc;
        if (((uVar10 & 3) != 0) &&
           (*(int *)(*param_2 + (uVar10 + uVar6) * 4) = *(int *)(*param_2 + uVar6 * 4) + param_1,
           (int)(uVar6 + 1) < (int)uVar10)) {
          *(int *)(*param_2 + uVar10 * 4 + uVar6 * 4 + 4) =
               *(int *)(*param_2 + uVar6 * 4 + 4) + param_1;
          if ((int)(uVar6 + 2) < (int)uVar10) {
            *(int *)(*param_2 + uVar6 * 4 + 8 + uVar10 * 4) =
                 *(int *)(*param_2 + uVar6 * 4 + 8) + param_1;
          }
        }
      }
      if (param_1 <= (int)(uVar10 * 0x10)) break;
      uVar10 = uVar10 << 1;
    }
    local_30 = uVar10 << 1;
    iVar20 = uVar10 * 4;
    if (uVar10 * 0x10 != param_1) {
      iVar11 = 2;
      pauVar7 = param_2;
      do {
        iVar15 = *(int *)*(undefined1 (*) [16])(*pauVar7 + 4);
        puVar16 = (undefined8 *)(param_3 + iVar15 * 4);
        puVar18 = (undefined8 *)(param_3 + (iVar15 + iVar20) * 4);
        pauVar12 = param_2;
        do {
          puVar2 = *pauVar12;
          bVar22 = pauVar7 != pauVar12;
          uVar23 = *puVar16;
          pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
          iVar15 = *(int *)puVar2 + iVar11;
          puVar8 = (undefined8 *)(param_3 + iVar15 * 4);
          puVar3 = (undefined8 *)(param_3 + (iVar20 + iVar15) * 4);
          *puVar16 = *puVar8;
          puVar16 = puVar16 + 1;
          *puVar8 = uVar23;
          uVar23 = *puVar18;
          *puVar18 = *puVar3;
          puVar18 = puVar18 + 1;
          *puVar3 = uVar23;
        } while (bVar22);
        iVar11 = iVar11 + 2;
        pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
      } while (iVar20 != iVar11);
      return;
    }
    iVar11 = uVar10 << 3;
  }
  local_3c = 0;
  piVar14 = (int *)(param_2[-1] + 0xc);
  local_38 = iVar20;
  while( true ) {
    local_3c = local_3c + 1;
    puVar18 = (undefined8 *)(param_3 + (piVar14[1] + local_38) * 4);
    puVar16 = (undefined8 *)(param_3 + (iVar20 + piVar14[1] + local_38) * 4);
    uVar23 = *puVar18;
    *puVar18 = *puVar16;
    *puVar16 = uVar23;
    if (local_3c == local_30) break;
    iVar17 = piVar14[2] + iVar20;
    iVar15 = iVar20 + iVar17;
    puVar3 = (undefined8 *)(param_3 + piVar14[2] * 4);
    puVar18 = (undefined8 *)(param_3 + iVar17 * 4);
    puVar16 = (undefined8 *)(param_3 + iVar15 * 4);
    puVar8 = (undefined8 *)(param_3 + (iVar20 + iVar15) * 4);
    piVar21 = (int *)(param_2[-1] + 0xc);
    do {
      bVar22 = piVar21 != piVar14;
      uVar23 = *puVar3;
      iVar17 = piVar21[1] + local_3c * 2;
      iVar15 = iVar17 + iVar11;
      puVar5 = (undefined8 *)(param_3 + iVar17 * 4);
      iVar17 = iVar15 - iVar20;
      puVar4 = (undefined8 *)(param_3 + iVar15 * 4);
      puVar19 = (undefined8 *)(param_3 + iVar17 * 4);
      *puVar3 = *puVar5;
      puVar3 = puVar3 + 1;
      puVar9 = (undefined8 *)(param_3 + (iVar17 + iVar11) * 4);
      *puVar5 = uVar23;
      uVar23 = *puVar18;
      *puVar18 = *puVar4;
      puVar18 = puVar18 + 1;
      *puVar4 = uVar23;
      uVar23 = *puVar16;
      *puVar16 = *puVar19;
      puVar16 = puVar16 + 1;
      *puVar19 = uVar23;
      uVar23 = *puVar8;
      *puVar8 = *puVar9;
      puVar8 = puVar8 + 1;
      *puVar9 = uVar23;
      piVar21 = piVar21 + 1;
    } while (bVar22);
    local_38 = local_38 + 2;
    piVar14 = piVar14 + 1;
  }
  return;
}
