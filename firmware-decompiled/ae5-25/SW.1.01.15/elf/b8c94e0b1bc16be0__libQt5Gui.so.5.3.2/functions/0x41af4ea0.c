// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af623e，操作全局量 LAB_41af4ef2、LAB_41af4fa8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41af4ea0
// 地址：0x41af4ea0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af4ea0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  byte *pbVar27;
  int iVar28;
  int local_40;
  int local_38;

  iVar3 = *(int *)(param_2 + 0xc);
  iVar9 = *(int *)(param_2 + 4);
  iVar24 = *(int *)(param_2 + 8);
  if (iVar3 == 1) {
    iVar3 = iVar9 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar9 + 0xe;
    }
    iVar9 = iVar3 >> 3;
    iVar3 = 8;
  }
  if (param_3 == 0) {
    local_40 = 1;
    iVar25 = 0;
  }
  else {
    iVar25 = iVar9 + -1;
    local_40 = -1;
  }
  if (param_4 == 0) {
    iVar14 = 1;
    iVar12 = 0;
  }
  else {
    iVar12 = iVar24 + -1;
    iVar14 = -1;
  }
  if (iVar3 != 0x18) {
    if (0x18 < iVar3) {
      if (iVar3 != 0x20) goto LAB_41af4ef2;
      if (param_2 != param_1) {
        for (iVar3 = 0; iVar3 < iVar24; iVar3 = iVar3 + 1) {
          iVar16 = *(int *)(param_1 + 0x1c);
          iVar22 = *(int *)(param_1 + 0x24);
          puVar7 = (undefined4 *)(*(int *)(param_2 + 0x24) * iVar3 + *(int *)(param_2 + 0x1c));
          iVar28 = iVar25;
          for (iVar23 = 0; iVar23 < iVar9; iVar23 = iVar23 + 1) {
            *(undefined4 *)(iVar22 * iVar12 + iVar16 + iVar28 * 4) = *puVar7;
            iVar28 = iVar28 + local_40;
            puVar7 = puVar7 + 1;
          }
          iVar12 = iVar12 + iVar14;
        }
        goto LAB_41af4ef2;
      }
      if (iVar25 == 0) {
        if (iVar12 == 0) goto LAB_41af4fa8;
        iVar3 = iVar24 / 2;
      }
      else {
        iVar9 = iVar9 / 2;
LAB_41af4fa8:
        iVar3 = iVar24;
      }
      for (iVar28 = 0; iVar28 < iVar3; iVar28 = iVar28 + 1) {
        iVar16 = *(int *)(param_1 + 0x24) * iVar12 + *(int *)(param_1 + 0x1c);
        puVar7 = (undefined4 *)(*(int *)(param_2 + 0x24) * iVar28 + *(int *)(param_2 + 0x1c));
        iVar22 = iVar25;
        for (iVar23 = 0; iVar23 < iVar9; iVar23 = iVar23 + 1) {
          uVar18 = *puVar7;
          *puVar7 = *(undefined4 *)(iVar16 + iVar22 * 4);
          *(undefined4 *)(iVar16 + iVar22 * 4) = uVar18;
          iVar22 = iVar22 + local_40;
          puVar7 = puVar7 + 1;
        }
        iVar12 = iVar12 + iVar14;
      }
      goto LAB_41af4ef2;
    }
    if (iVar3 != 8) {
      if (iVar3 != 0x10) goto LAB_41af4ef2;
      if (param_2 != param_1) {
        for (iVar3 = 0; iVar3 < iVar24; iVar3 = iVar3 + 1) {
          iVar16 = *(int *)(param_1 + 0x1c);
          iVar22 = *(int *)(param_1 + 0x24);
          puVar5 = (undefined2 *)(*(int *)(param_2 + 0x24) * iVar3 + *(int *)(param_2 + 0x1c));
          iVar28 = iVar25;
          for (iVar23 = 0; iVar23 < iVar9; iVar23 = iVar23 + 1) {
            *(undefined2 *)(iVar22 * iVar12 + iVar16 + iVar28 * 2) = *puVar5;
            iVar28 = iVar28 + local_40;
            puVar5 = puVar5 + 1;
          }
          iVar12 = iVar12 + iVar14;
        }
        goto LAB_41af4ef2;
      }
      if (iVar25 == 0) {
        if (iVar12 == 0) goto LAB_41af507a;
        iVar3 = iVar24 / 2;
      }
      else {
        iVar9 = iVar9 / 2;
LAB_41af507a:
        iVar3 = iVar24;
      }
      for (iVar28 = 0; iVar28 < iVar3; iVar28 = iVar28 + 1) {
        iVar16 = *(int *)(param_1 + 0x24) * iVar12 + *(int *)(param_1 + 0x1c);
        puVar5 = (undefined2 *)(*(int *)(param_2 + 0x24) * iVar28 + *(int *)(param_2 + 0x1c));
        iVar22 = iVar25;
        for (iVar23 = 0; iVar23 < iVar9; iVar23 = iVar23 + 1) {
          uVar2 = *puVar5;
          *puVar5 = *(undefined2 *)(iVar16 + iVar22 * 2);
          *(undefined2 *)(iVar16 + iVar22 * 2) = uVar2;
          iVar22 = iVar22 + local_40;
          puVar5 = puVar5 + 1;
        }
        iVar12 = iVar12 + iVar14;
      }
      goto LAB_41af4ef2;
    }
    if (param_2 != param_1) {
      for (iVar3 = 0; iVar3 < iVar24; iVar3 = iVar3 + 1) {
        iVar16 = *(int *)(param_1 + 0x1c);
        iVar22 = *(int *)(param_1 + 0x24);
        puVar4 = (undefined1 *)(*(int *)(param_2 + 0x24) * iVar3 + *(int *)(param_2 + 0x1c));
        iVar28 = iVar25;
        for (iVar23 = 0; iVar23 < iVar9; iVar23 = iVar23 + 1) {
          *(undefined1 *)(iVar22 * iVar12 + iVar16 + iVar28) = *puVar4;
          iVar28 = iVar28 + local_40;
          puVar4 = puVar4 + 1;
        }
        iVar12 = iVar12 + iVar14;
      }
      goto LAB_41af4ef2;
    }
    if (iVar25 == 0) {
      if (iVar12 == 0) goto LAB_41af50d8;
      iVar3 = iVar24 / 2;
    }
    else {
      iVar9 = iVar9 / 2;
LAB_41af50d8:
      iVar3 = iVar24;
    }
    for (iVar28 = 0; iVar28 < iVar3; iVar28 = iVar28 + 1) {
      puVar17 = (undefined1 *)
                (*(int *)(param_1 + 0x24) * iVar12 + iVar25 + *(int *)(param_1 + 0x1c));
      puVar4 = (undefined1 *)(*(int *)(param_2 + 0x24) * iVar28 + *(int *)(param_2 + 0x1c));
      for (iVar22 = 0; iVar22 < iVar9; iVar22 = iVar22 + 1) {
        uVar1 = *puVar4;
        *puVar4 = *puVar17;
        *puVar17 = uVar1;
        puVar17 = puVar17 + local_40;
        puVar4 = puVar4 + 1;
      }
      iVar12 = iVar12 + iVar14;
    }
    goto LAB_41af4ef2;
  }
  if (param_2 != param_1) {
    for (iVar3 = 0; iVar3 < iVar24; iVar3 = iVar3 + 1) {
      iVar16 = *(int *)(param_2 + 0x24) * iVar3 + *(int *)(param_2 + 0x1c);
      iVar22 = *(int *)(param_1 + 0x24) * iVar12 + *(int *)(param_1 + 0x1c);
      iVar28 = iVar25;
      for (iVar23 = 0; iVar23 < iVar9; iVar23 = iVar23 + 1) {
        *(undefined2 *)(iVar22 + iVar28 * 3) = *(undefined2 *)(iVar16 + iVar23 * 3);
        *(undefined1 *)(iVar22 + iVar28 * 3 + 2) = *(undefined1 *)(iVar16 + iVar23 * 3 + 2);
        iVar28 = iVar28 + local_40;
      }
      iVar12 = iVar12 + iVar14;
    }
    goto LAB_41af4ef2;
  }
  if (iVar25 == 0) {
    if (iVar12 == 0) goto LAB_41af5006;
    local_38 = iVar24 / 2;
  }
  else {
    iVar9 = iVar9 / 2;
LAB_41af5006:
    local_38 = iVar24;
  }
  for (iVar3 = 0; iVar3 < local_38; iVar3 = iVar3 + 1) {
    puVar6 = (undefined2 *)
             (*(int *)(param_1 + 0x24) * iVar12 + iVar25 * 3 + *(int *)(param_1 + 0x1c));
    puVar5 = (undefined2 *)(*(int *)(param_2 + 0x24) * iVar3 + *(int *)(param_2 + 0x1c));
    for (iVar28 = 0; iVar28 < iVar9; iVar28 = iVar28 + 1) {
      uVar2 = *puVar5;
      uVar1 = *(undefined1 *)(puVar5 + 1);
      *puVar5 = *puVar6;
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar6 + 1);
      *(undefined1 *)(puVar6 + 1) = uVar1;
      *puVar6 = uVar2;
      puVar6 = (undefined2 *)((int)puVar6 + local_40 * 3);
      puVar5 = (undefined2 *)((int)puVar5 + 3);
    }
    iVar12 = iVar12 + iVar14;
  }
LAB_41af4ef2:
  if ((param_3 != 0) && (*(int *)(param_1 + 0xc) == 1)) {
    uVar20 = -*(uint *)(param_1 + 4);
    uVar15 = *(uint *)(param_1 + 4) & 7;
    if (-1 < (int)uVar20) {
      uVar15 = -(uVar20 & 7);
    }
    iVar3 = FUN_41af623e();
    uVar15 = 8 - uVar15;
    for (iVar9 = 0; iVar9 < iVar24; iVar9 = iVar9 + 1) {
      pbVar27 = (byte *)(iVar9 * *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c));
      pbVar13 = pbVar27 + *(int *)(param_1 + 0x24);
      pbVar10 = pbVar27;
      while (pbVar10 < pbVar13) {
        bVar8 = *(byte *)(iVar3 + (uint)*pbVar10);
        *pbVar10 = bVar8;
        if ((uVar15 != 8) && (pbVar27 != pbVar10)) {
          uVar26 = 0;
          uVar20 = (uint)pbVar10[-1];
          if (*(int *)(param_1 + 0x20) == 1) {
            do {
              uVar21 = uVar26 & 0xff;
              uVar11 = 7 - uVar26;
              uVar26 = uVar26 + 1;
              uVar21 = (int)(0x80 >> uVar21 & (uint)bVar8) >> (uVar11 & 0xff) | uVar20 << 1;
              uVar20 = uVar21 & 0xff;
              bVar19 = (byte)uVar21;
            } while (uVar15 != uVar26);
          }
          else {
            do {
              uVar21 = uVar26 & 0xff;
              uVar11 = 7 - uVar26;
              uVar26 = uVar26 + 1;
              uVar20 = (1 << uVar21 & (uint)bVar8) << (uVar11 & 0xff) & 0xff | uVar20 >> 1;
              bVar19 = (byte)uVar20;
            } while (uVar15 != uVar26);
          }
          pbVar10[-1] = bVar19;
        }
        pbVar10 = pbVar10 + 1;
      }
      if (uVar15 != 8) {
        if (*(int *)(param_1 + 0x20) == 1) {
          bVar8 = pbVar13[-1] << (uVar15 & 0xff);
        }
        else {
          bVar8 = (byte)((int)(uint)pbVar13[-1] >> (uVar15 & 0xff));
        }
        pbVar13[-1] = bVar8;
      }
    }
  }
  return;
}
