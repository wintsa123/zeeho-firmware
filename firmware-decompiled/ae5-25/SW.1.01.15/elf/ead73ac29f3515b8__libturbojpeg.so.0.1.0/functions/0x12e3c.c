// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0、0x370、0x380。
// 名称：FUN_00012e3c
// 地址：0x12e3c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00012e3c(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined8 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined8 *puVar23;
  uint uVar24;
  undefined8 *puVar25;
  uint uVar26;
  uint uVar27;
  int **ppiVar28;
  int **ppiVar29;
  int **ppiVar30;
  int **ppiVar31;
  int **ppiVar32;
  int **ppiVar33;
  int **ppiVar34;
  bool bVar35;
  undefined1 *puVar36;
  longlong lVar37;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  int *local_80;
  int *local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  ppiVar34 = &local_80;
  ppiVar28 = &local_80;
  ppiVar31 = &local_80;
  ppiVar30 = &local_80;
  ppiVar32 = &local_80;
  ppiVar29 = &local_80;
  ppiVar33 = &local_80;
  local_80 = param_2;
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 6:
    uVar5 = *(uint *)(param_1 + 0x1c);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar5 != 0)) {
      uVar24 = uVar5 & 0xfffffff0;
      local_6c = uVar24;
      local_74 = (param_4 * 4 - (int)param_2) + -4;
      local_68 = uVar24 + 1;
      local_70 = uVar24 * 3;
      local_64 = uVar24 + 2;
      local_60 = uVar24 + 3;
      local_5c = uVar24 + 4;
      local_58 = uVar24 + 5;
      local_54 = uVar24 + 6;
      local_50 = uVar24 + 7;
      local_4c = uVar24 + 8;
      local_48 = uVar24 + 9;
      local_44 = uVar24 + 10;
      local_40 = uVar24 + 0xb;
      local_3c = uVar24 + 0xc;
      local_38 = uVar24 + 0xd;
      local_34 = uVar24 + 0xe;
      local_78 = uVar5 * 3;
      local_7c = (int *)(uVar5 - 1);
      do {
        iVar14 = (int)ppiVar33[3];
        iVar8 = *param_3;
        iVar2 = param_3[1];
        puVar11 = *ppiVar33 + 1;
        puVar18 = (undefined1 *)**ppiVar33;
        *ppiVar33 = puVar11;
        puVar20 = *(undefined8 **)((int)puVar11 + iVar8 + iVar14);
        puVar15 = (undefined8 *)(puVar18 + (int)ppiVar33[2]);
        puVar3 = *(undefined8 **)((int)puVar11 + iVar2 + iVar14);
        puVar12 = *(undefined8 **)((int)puVar11 + param_3[2] + iVar14);
        if ((undefined1 *)((int)puVar3 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar20 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar20 + (0xf - (int)puVar3)) < (undefined1 *)0x1f ||
            ((ppiVar33[1] < 0xf ||
             (puVar3 < puVar15 && puVar18 < (undefined1 *)((int)puVar3 + uVar5) ||
             puVar20 < puVar15 && puVar18 < (undefined1 *)((int)puVar20 + uVar5))) ||
            puVar12 < puVar15 && puVar18 < (undefined1 *)((int)puVar12 + uVar5))))) {
          iVar2 = (int)ppiVar33[1];
          puVar22 = (undefined1 *)((int)puVar20 + -1);
          puVar4 = (undefined1 *)((int)puVar3 + -1);
          puVar13 = (undefined1 *)((int)puVar12 + -1);
          do {
            puVar22 = puVar22 + 1;
            *puVar22 = *puVar18;
            puVar4 = puVar4 + 1;
            *puVar4 = puVar18[1];
            puVar13 = puVar13 + 1;
            *puVar13 = puVar18[2];
            puVar18 = puVar18 + 3;
          } while (puVar22 != (undefined1 *)((int)puVar20 + iVar2));
        }
        else {
          puVar25 = (undefined8 *)((int)ppiVar33[5] + (int)puVar3);
          puVar22 = puVar18;
          puVar15 = puVar3;
          puVar23 = puVar12;
          puVar6 = puVar20;
          do {
            puVar21 = puVar22 + 0x30;
            puVar4 = (undefined1 *)0x370;
            puVar13 = (undefined1 *)0x380;
            puVar1 = (undefined1 *)0x390;
            lVar37 = 8;
            puVar36 = puVar22;
            while( true ) {
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            puVar36 = puVar22 + 0x18;
            puVar4 = (undefined1 *)0x378;
            puVar13 = (undefined1 *)0x388;
            puVar1 = (undefined1 *)0x398;
            lVar37 = 8;
            puVar22 = puVar21;
            while( true ) {
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            *puVar6 = in_d16;
            puVar6[1] = in_d17;
            puVar6 = puVar6 + 2;
            *puVar15 = in_d18;
            puVar15[1] = in_d19;
            puVar15 = puVar15 + 2;
            *puVar23 = in_d20;
            puVar23[1] = in_d21;
            puVar23 = puVar23 + 2;
          } while (puVar25 != puVar15);
          iVar2 = *(int *)((int)ppiVar33 + 0x10);
          if (uVar5 != uVar24) {
            uVar26 = *(uint *)((int)ppiVar33 + 0x18);
            *(undefined1 *)((int)puVar20 + uVar24) = puVar18[iVar2];
            *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 1];
            *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 2];
            if (uVar26 < uVar5) {
              *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 3];
              *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 4];
              *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 5];
              uVar26 = *(uint *)((int)ppiVar33 + 0x1c);
              if (uVar26 < uVar5) {
                *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 6];
                *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 7];
                *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 8];
                uVar26 = *(uint *)((int)ppiVar33 + 0x20);
                if (uVar26 < uVar5) {
                  *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 9];
                  *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 10];
                  *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0xb];
                  uVar26 = *(uint *)((int)ppiVar33 + 0x24);
                  if (uVar26 < uVar5) {
                    *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0xc];
                    *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0xd];
                    *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0xe];
                    uVar26 = *(uint *)((int)ppiVar33 + 0x28);
                    if (uVar26 < uVar5) {
                      *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0xf];
                      *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x10];
                      *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x11];
                      uVar26 = *(uint *)((int)ppiVar33 + 0x2c);
                      if (uVar26 < uVar5) {
                        *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0x12];
                        *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x13];
                        *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x14];
                        uVar26 = *(uint *)((int)ppiVar33 + 0x30);
                        if (uVar26 < uVar5) {
                          *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0x15];
                          *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x16];
                          *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x17];
                          uVar26 = *(uint *)((int)ppiVar33 + 0x34);
                          if (uVar26 < uVar5) {
                            *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0x18];
                            *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x19];
                            *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x1a];
                            uVar26 = *(uint *)((int)ppiVar33 + 0x38);
                            if (uVar26 < uVar5) {
                              *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0x1b];
                              *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x1c];
                              *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x1d];
                              uVar26 = *(uint *)((int)ppiVar33 + 0x3c);
                              if (uVar26 < uVar5) {
                                *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0x1e];
                                *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x1f];
                                *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x20];
                                uVar26 = *(uint *)((int)ppiVar33 + 0x40);
                                if (uVar26 < uVar5) {
                                  *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0x21];
                                  *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x22];
                                  *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x23];
                                  uVar26 = *(uint *)((int)ppiVar33 + 0x44);
                                  if (uVar26 < uVar5) {
                                    *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0x24];
                                    *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x25];
                                    *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x26];
                                    uVar26 = *(uint *)((int)ppiVar33 + 0x48);
                                    if (uVar26 < uVar5) {
                                      *(undefined1 *)((int)puVar20 + uVar26) = puVar18[iVar2 + 0x27]
                                      ;
                                      *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x28];
                                      *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x29]
                                      ;
                                      uVar26 = *(uint *)((int)ppiVar33 + 0x4c);
                                      if (uVar26 < uVar5) {
                                        *(undefined1 *)((int)puVar20 + uVar26) =
                                             puVar18[iVar2 + 0x2a];
                                        *(undefined1 *)((int)puVar3 + uVar26) =
                                             puVar18[iVar2 + 0x2b];
                                        *(undefined1 *)((int)puVar12 + uVar26) =
                                             puVar18[iVar2 + 0x2c];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar35 = param_5 != 0;
        param_5 = param_5 + -1;
      } while (bVar35);
    }
    break;
  case 7:
  case 0xc:
    uVar5 = *(uint *)(param_1 + 0x1c);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar5 != 0)) {
      local_7c = (int *)(uVar5 - 1);
      local_70 = (uint)local_7c & 0xfffffff0;
      local_6c = local_70 + 1;
      local_78 = (param_4 * 4 - (int)param_2) + -4;
      local_74 = local_70 << 2;
      local_68 = local_70;
      local_64 = local_70 + 2;
      local_60 = local_70 + 3;
      local_5c = local_70 + 4;
      local_58 = local_70 + 5;
      local_54 = local_70 + 6;
      local_50 = local_70 + 7;
      local_4c = local_70 + 8;
      local_48 = local_70 + 9;
      local_44 = local_70 + 10;
      local_40 = local_70 + 0xb;
      local_3c = local_70 + 0xc;
      local_38 = local_70 + 0xd;
      local_34 = local_70 + 0xe;
      local_30 = local_70 + 0xf;
      local_80 = (int *)((int)local_7c * 4 + 3);
      do {
        piVar7 = param_2 + 1;
        puVar18 = (undefined1 *)*param_2;
        iVar2 = (int)ppiVar29[2];
        puVar3 = *(undefined8 **)((int)piVar7 + *param_3 + iVar2);
        puVar20 = (undefined8 *)(puVar18 + (int)*ppiVar29);
        puVar15 = *(undefined8 **)((int)piVar7 + param_3[1] + iVar2);
        puVar12 = *(undefined8 **)((int)piVar7 + param_3[2] + iVar2);
        if ((undefined1 *)((int)puVar15 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar3 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar3 + (0xf - (int)puVar15)) < (undefined1 *)0x1f ||
            ((ppiVar29[1] < 0x10 ||
             (puVar3 < puVar20 && puVar18 < (undefined1 *)((int)puVar3 + uVar5) ||
             puVar15 < puVar20 && puVar18 < (undefined1 *)((int)puVar15 + uVar5))) ||
            puVar12 < puVar20 && puVar18 < (undefined1 *)((int)puVar12 + uVar5))))) {
          iVar2 = (int)ppiVar29[1];
          puVar22 = (undefined1 *)((int)puVar3 + -1);
          puVar4 = (undefined1 *)((int)puVar15 + -1);
          puVar13 = (undefined1 *)((int)puVar12 + -1);
          do {
            puVar22 = puVar22 + 1;
            *puVar22 = *puVar18;
            puVar4 = puVar4 + 1;
            *puVar4 = puVar18[1];
            puVar13 = puVar13 + 1;
            *puVar13 = puVar18[2];
            puVar18 = puVar18 + 4;
          } while (puVar22 != (undefined1 *)((int)puVar3 + iVar2));
        }
        else {
          puVar25 = (undefined8 *)((int)puVar3 + (int)ppiVar29[4]);
          puVar20 = puVar3;
          puVar22 = puVar18;
          puVar23 = puVar12;
          puVar6 = puVar15;
          do {
            puVar19 = puVar22 + 0x40;
            puVar4 = (undefined1 *)0x370;
            puVar13 = (undefined1 *)0x380;
            puVar1 = (undefined1 *)0x390;
            puVar36 = (undefined1 *)0x3a0;
            lVar37 = 8;
            puVar21 = puVar22;
            while( true ) {
              *puVar4 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar13 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar1 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar36 = *puVar21;
              puVar21 = puVar21 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
              puVar36 = puVar36 + 1;
            }
            puVar21 = puVar22 + 0x20;
            puVar4 = (undefined1 *)0x378;
            puVar13 = (undefined1 *)0x388;
            puVar1 = (undefined1 *)0x398;
            puVar36 = (undefined1 *)0x3a8;
            lVar37 = 8;
            puVar22 = puVar19;
            while( true ) {
              *puVar4 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar13 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar1 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar36 = *puVar21;
              puVar21 = puVar21 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
              puVar36 = puVar36 + 1;
            }
            *puVar20 = in_d16;
            puVar20[1] = in_d17;
            puVar20 = puVar20 + 2;
            *puVar6 = in_d18;
            puVar6[1] = in_d19;
            puVar6 = puVar6 + 2;
            *puVar23 = in_d20;
            puVar23[1] = in_d21;
            puVar23 = puVar23 + 2;
          } while (puVar20 != puVar25);
          iVar2 = *(int *)((int)ppiVar29 + 0xc);
          iVar8 = *(int *)((int)ppiVar29 + 0x18);
          *(undefined1 *)((int)puVar3 + iVar8) = puVar18[iVar2];
          *(undefined1 *)((int)puVar15 + iVar8) = puVar18[iVar2 + 1];
          *(undefined1 *)((int)puVar12 + iVar8) = puVar18[iVar2 + 2];
          uVar24 = *(uint *)((int)ppiVar29 + 0x14);
          if (uVar24 < uVar5) {
            *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 4];
            *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 5];
            *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 6];
            uVar24 = *(uint *)((int)ppiVar29 + 0x1c);
            if (uVar24 < uVar5) {
              *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 8];
              *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 9];
              *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 10];
              uVar24 = *(uint *)((int)ppiVar29 + 0x20);
              if (uVar24 < uVar5) {
                *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0xc];
                *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0xd];
                *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0xe];
                uVar24 = *(uint *)((int)ppiVar29 + 0x24);
                if (uVar24 < uVar5) {
                  *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x10];
                  *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x11];
                  *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x12];
                  uVar24 = *(uint *)((int)ppiVar29 + 0x28);
                  if (uVar24 < uVar5) {
                    *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x14];
                    *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x15];
                    *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x16];
                    uVar24 = *(uint *)((int)ppiVar29 + 0x2c);
                    if (uVar24 < uVar5) {
                      *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x18];
                      *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x19];
                      *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x1a];
                      uVar24 = *(uint *)((int)ppiVar29 + 0x30);
                      if (uVar24 < uVar5) {
                        *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x1c];
                        *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x1d];
                        *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x1e];
                        uVar24 = *(uint *)((int)ppiVar29 + 0x34);
                        if (uVar24 < uVar5) {
                          *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x20];
                          *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x21];
                          *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x22];
                          uVar24 = *(uint *)((int)ppiVar29 + 0x38);
                          if (uVar24 < uVar5) {
                            *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x24];
                            *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x25];
                            *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x26];
                            uVar24 = *(uint *)((int)ppiVar29 + 0x3c);
                            if (uVar24 < uVar5) {
                              *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x28];
                              *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x29];
                              *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x2a];
                              uVar24 = *(uint *)((int)ppiVar29 + 0x40);
                              if (uVar24 < uVar5) {
                                *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x2c];
                                *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x2d];
                                *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x2e];
                                uVar24 = *(uint *)((int)ppiVar29 + 0x44);
                                if (uVar24 < uVar5) {
                                  *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x30];
                                  *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x31];
                                  *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x32];
                                  uVar24 = *(uint *)((int)ppiVar29 + 0x48);
                                  if (uVar24 < uVar5) {
                                    *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x34];
                                    *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x35];
                                    *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x36];
                                    uVar24 = *(uint *)((int)ppiVar29 + 0x4c);
                                    if (uVar24 < uVar5) {
                                      *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x38];
                                      *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x39]
                                      ;
                                      *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x3a]
                                      ;
                                      uVar24 = *(uint *)((int)ppiVar29 + 0x50);
                                      if (uVar24 < uVar5) {
                                        *(undefined1 *)((int)puVar3 + uVar24) =
                                             puVar18[iVar2 + 0x3c];
                                        *(undefined1 *)((int)puVar15 + uVar24) =
                                             puVar18[iVar2 + 0x3d];
                                        *(undefined1 *)((int)puVar12 + uVar24) =
                                             puVar18[iVar2 + 0x3e];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar35 = param_5 != 0;
        param_5 = param_5 + -1;
        param_2 = piVar7;
      } while (bVar35);
    }
    break;
  case 8:
    uVar5 = *(uint *)(param_1 + 0x1c);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar5 != 0)) {
      uVar24 = uVar5 & 0xfffffff0;
      local_6c = uVar24;
      local_74 = (param_4 * 4 - (int)param_2) + -4;
      local_68 = uVar24 + 1;
      local_70 = uVar24 * 3;
      local_64 = uVar24 + 2;
      local_60 = uVar24 + 3;
      local_5c = uVar24 + 4;
      local_58 = uVar24 + 5;
      local_54 = uVar24 + 6;
      local_50 = uVar24 + 7;
      local_4c = uVar24 + 8;
      local_48 = uVar24 + 9;
      local_44 = uVar24 + 10;
      local_40 = uVar24 + 0xb;
      local_3c = uVar24 + 0xc;
      local_38 = uVar24 + 0xd;
      local_34 = uVar24 + 0xe;
      local_78 = uVar5 * 3;
      local_7c = (int *)(uVar5 - 1);
      do {
        iVar14 = (int)ppiVar32[3];
        iVar8 = *param_3;
        iVar2 = param_3[1];
        puVar11 = *ppiVar32 + 1;
        puVar18 = (undefined1 *)**ppiVar32;
        *ppiVar32 = puVar11;
        puVar20 = *(undefined8 **)((int)puVar11 + iVar8 + iVar14);
        puVar15 = (undefined8 *)(puVar18 + (int)ppiVar32[2]);
        puVar12 = *(undefined8 **)((int)puVar11 + iVar2 + iVar14);
        puVar3 = *(undefined8 **)((int)puVar11 + param_3[2] + iVar14);
        if ((undefined1 *)((int)puVar12 + (0xf - (int)puVar3)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar20 + (0xf - (int)puVar3)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar20 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((ppiVar32[1] < 0xf ||
             (puVar20 < puVar15 && puVar18 < (undefined1 *)((int)puVar20 + uVar5) ||
             puVar12 < puVar15 && puVar18 < (undefined1 *)((int)puVar12 + uVar5))) ||
            puVar3 < puVar15 && puVar18 < (undefined1 *)((int)puVar3 + uVar5))))) {
          iVar2 = (int)ppiVar32[1];
          puVar22 = (undefined1 *)((int)puVar20 + -1);
          puVar4 = (undefined1 *)((int)puVar12 + -1);
          puVar13 = (undefined1 *)((int)puVar3 + -1);
          do {
            puVar22 = puVar22 + 1;
            *puVar22 = puVar18[2];
            puVar4 = puVar4 + 1;
            *puVar4 = puVar18[1];
            puVar13 = puVar13 + 1;
            *puVar13 = *puVar18;
            puVar18 = puVar18 + 3;
          } while ((undefined1 *)((int)puVar20 + iVar2) != puVar22);
        }
        else {
          puVar25 = (undefined8 *)((int)puVar20 + (int)ppiVar32[5]);
          puVar22 = puVar18;
          puVar15 = puVar20;
          puVar23 = puVar3;
          puVar6 = puVar12;
          do {
            puVar21 = puVar22 + 0x30;
            puVar4 = (undefined1 *)0x370;
            puVar13 = (undefined1 *)0x380;
            puVar1 = (undefined1 *)0x390;
            lVar37 = 8;
            puVar36 = puVar22;
            while( true ) {
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            puVar36 = puVar22 + 0x18;
            puVar4 = (undefined1 *)0x378;
            puVar13 = (undefined1 *)0x388;
            puVar1 = (undefined1 *)0x398;
            lVar37 = 8;
            puVar22 = puVar21;
            while( true ) {
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            *puVar20 = in_d20;
            puVar20[1] = in_d21;
            puVar20 = puVar20 + 2;
            *puVar6 = in_d18;
            puVar6[1] = in_d19;
            puVar6 = puVar6 + 2;
            *puVar23 = in_d16;
            puVar23[1] = in_d17;
            puVar23 = puVar23 + 2;
          } while (puVar20 != puVar25);
          iVar2 = *(int *)((int)ppiVar32 + 0x10);
          if (uVar5 != uVar24) {
            *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 2];
            *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 1];
            uVar26 = *(uint *)((int)ppiVar32 + 0x18);
            *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2];
            if (uVar26 < uVar5) {
              *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 5];
              *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 4];
              *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 3];
              uVar26 = *(uint *)((int)ppiVar32 + 0x1c);
              if (uVar26 < uVar5) {
                *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 8];
                *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 7];
                *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 6];
                uVar26 = *(uint *)((int)ppiVar32 + 0x20);
                if (uVar26 < uVar5) {
                  *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0xb];
                  *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 10];
                  *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 9];
                  uVar26 = *(uint *)((int)ppiVar32 + 0x24);
                  if (uVar26 < uVar5) {
                    *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0xe];
                    *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0xd];
                    *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0xc];
                    uVar26 = *(uint *)((int)ppiVar32 + 0x28);
                    if (uVar26 < uVar5) {
                      *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x11];
                      *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x10];
                      *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0xf];
                      uVar26 = *(uint *)((int)ppiVar32 + 0x2c);
                      if (uVar26 < uVar5) {
                        *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x14];
                        *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x13];
                        *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x12];
                        uVar26 = *(uint *)((int)ppiVar32 + 0x30);
                        if (uVar26 < uVar5) {
                          *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x17];
                          *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x16];
                          *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x15];
                          uVar26 = *(uint *)((int)ppiVar32 + 0x34);
                          if (uVar26 < uVar5) {
                            *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x1a];
                            *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x19];
                            *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x18];
                            uVar26 = *(uint *)((int)ppiVar32 + 0x38);
                            if (uVar26 < uVar5) {
                              *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x1d];
                              *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x1c];
                              *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x1b];
                              uVar26 = *(uint *)((int)ppiVar32 + 0x3c);
                              if (uVar26 < uVar5) {
                                *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x20];
                                *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x1f];
                                *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x1e];
                                uVar26 = *(uint *)((int)ppiVar32 + 0x40);
                                if (uVar26 < uVar5) {
                                  *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x23];
                                  *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x22];
                                  *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x21];
                                  uVar26 = *(uint *)((int)ppiVar32 + 0x44);
                                  if (uVar26 < uVar5) {
                                    *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x26];
                                    *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x25];
                                    *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x24];
                                    uVar26 = *(uint *)((int)ppiVar32 + 0x48);
                                    if (uVar26 < uVar5) {
                                      *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x29]
                                      ;
                                      *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x28]
                                      ;
                                      *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x27];
                                      uVar26 = *(uint *)((int)ppiVar32 + 0x4c);
                                      if (uVar26 < uVar5) {
                                        *(undefined1 *)((int)puVar15 + uVar26) =
                                             puVar18[iVar2 + 0x2c];
                                        *(undefined1 *)((int)puVar12 + uVar26) =
                                             puVar18[iVar2 + 0x2b];
                                        *(undefined1 *)((int)puVar3 + uVar26) =
                                             puVar18[iVar2 + 0x2a];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar35 = param_5 != 0;
        param_5 = param_5 + -1;
      } while (bVar35);
    }
    break;
  case 9:
  case 0xd:
    uVar5 = *(uint *)(param_1 + 0x1c);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar5 != 0)) {
      local_7c = (int *)(uVar5 - 1);
      local_70 = (uint)local_7c & 0xfffffff0;
      local_6c = local_70 + 1;
      local_74 = (param_4 * 4 - (int)param_2) + -4;
      local_80 = (int *)(local_70 << 2);
      local_68 = local_70;
      local_64 = local_70 + 2;
      local_60 = local_70 + 3;
      local_5c = local_70 + 4;
      local_58 = local_70 + 5;
      local_54 = local_70 + 6;
      local_50 = local_70 + 7;
      local_4c = local_70 + 8;
      local_48 = local_70 + 9;
      local_44 = local_70 + 10;
      local_40 = local_70 + 0xb;
      local_3c = local_70 + 0xc;
      local_38 = local_70 + 0xd;
      local_34 = local_70 + 0xe;
      local_30 = local_70 + 0xf;
      local_78 = (int)local_7c * 4 + 3;
      do {
        piVar7 = param_2 + 1;
        puVar18 = (undefined1 *)*param_2;
        iVar2 = *(int *)((int)ppiVar30 + 0xc);
        puVar3 = *(undefined8 **)((int)piVar7 + *param_3 + iVar2);
        puVar20 = (undefined8 *)(puVar18 + *(int *)((int)ppiVar30 + 8));
        puVar15 = *(undefined8 **)((int)piVar7 + param_3[1] + iVar2);
        puVar12 = *(undefined8 **)((int)piVar7 + param_3[2] + iVar2);
        if ((undefined1 *)((int)puVar15 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar3 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar3 + (0xf - (int)puVar15)) < (undefined1 *)0x1f ||
            ((*(uint *)((int)ppiVar30 + 4) < 0x10 ||
             (puVar3 < puVar20 && puVar18 < (undefined1 *)((int)puVar3 + uVar5) ||
             puVar15 < puVar20 && puVar18 < (undefined1 *)((int)puVar15 + uVar5))) ||
            puVar12 < puVar20 && puVar18 < (undefined1 *)((int)puVar12 + uVar5))))) {
          iVar2 = *(int *)((int)ppiVar30 + 4);
          puVar22 = (undefined1 *)((int)puVar3 + -1);
          puVar4 = (undefined1 *)((int)puVar15 + -1);
          puVar13 = (undefined1 *)((int)puVar12 + -1);
          do {
            puVar22 = puVar22 + 1;
            *puVar22 = puVar18[2];
            puVar4 = puVar4 + 1;
            *puVar4 = puVar18[1];
            puVar13 = puVar13 + 1;
            *puVar13 = *puVar18;
            puVar18 = puVar18 + 4;
          } while ((undefined1 *)((int)puVar3 + iVar2) != puVar22);
        }
        else {
          puVar25 = (undefined8 *)((int)puVar3 + *(int *)((int)ppiVar30 + 0x10));
          puVar20 = puVar3;
          puVar22 = puVar18;
          puVar23 = puVar12;
          puVar6 = puVar15;
          do {
            puVar19 = puVar22 + 0x40;
            puVar4 = (undefined1 *)0x370;
            puVar13 = (undefined1 *)0x380;
            puVar1 = (undefined1 *)0x390;
            puVar36 = (undefined1 *)0x3a0;
            lVar37 = 8;
            puVar21 = puVar22;
            while( true ) {
              *puVar4 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar13 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar1 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar36 = *puVar21;
              puVar21 = puVar21 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
              puVar36 = puVar36 + 1;
            }
            puVar21 = puVar22 + 0x20;
            puVar4 = (undefined1 *)0x378;
            puVar13 = (undefined1 *)0x388;
            puVar1 = (undefined1 *)0x398;
            puVar36 = (undefined1 *)0x3a8;
            lVar37 = 8;
            puVar22 = puVar19;
            while( true ) {
              *puVar4 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar13 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar1 = *puVar21;
              puVar21 = puVar21 + 1;
              *puVar36 = *puVar21;
              puVar21 = puVar21 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
              puVar36 = puVar36 + 1;
            }
            *puVar20 = in_d20;
            puVar20[1] = in_d21;
            puVar20 = puVar20 + 2;
            *puVar6 = in_d18;
            puVar6[1] = in_d19;
            puVar6 = puVar6 + 2;
            *puVar23 = in_d16;
            puVar23[1] = in_d17;
            puVar23 = puVar23 + 2;
          } while (puVar20 != puVar25);
          iVar2 = (int)*ppiVar30;
          iVar14 = (int)ppiVar30[6];
          iVar8 = (int)*ppiVar30;
          *(undefined1 *)((int)puVar3 + iVar14) = puVar18[iVar2 + 2];
          *(undefined1 *)((int)puVar15 + iVar14) = puVar18[iVar2 + 1];
          uVar24 = (uint)ppiVar30[5];
          *(undefined1 *)((int)puVar12 + iVar14) = puVar18[iVar8];
          if (uVar24 < uVar5) {
            *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 6];
            *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 5];
            *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 4];
            uVar24 = (uint)ppiVar30[7];
            if (uVar24 < uVar5) {
              *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 10];
              *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 9];
              *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 8];
              uVar24 = (uint)ppiVar30[8];
              if (uVar24 < uVar5) {
                *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0xe];
                *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0xd];
                *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0xc];
                uVar24 = (uint)ppiVar30[9];
                if (uVar24 < uVar5) {
                  *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x12];
                  *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x11];
                  *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x10];
                  uVar24 = (uint)ppiVar30[10];
                  if (uVar24 < uVar5) {
                    *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x16];
                    *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x15];
                    *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x14];
                    uVar24 = (uint)ppiVar30[0xb];
                    if (uVar24 < uVar5) {
                      *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x1a];
                      *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x19];
                      *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x18];
                      uVar24 = (uint)ppiVar30[0xc];
                      if (uVar24 < uVar5) {
                        *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x1e];
                        *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x1d];
                        *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x1c];
                        uVar24 = (uint)ppiVar30[0xd];
                        if (uVar24 < uVar5) {
                          *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x22];
                          *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x21];
                          *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x20];
                          uVar24 = (uint)ppiVar30[0xe];
                          if (uVar24 < uVar5) {
                            *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x26];
                            *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x25];
                            *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x24];
                            uVar24 = (uint)ppiVar30[0xf];
                            if (uVar24 < uVar5) {
                              *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x2a];
                              *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x29];
                              *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x28];
                              uVar24 = (uint)ppiVar30[0x10];
                              if (uVar24 < uVar5) {
                                *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x2e];
                                *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x2d];
                                *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x2c];
                                uVar24 = (uint)ppiVar30[0x11];
                                if (uVar24 < uVar5) {
                                  *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x32];
                                  *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x31];
                                  *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x30];
                                  uVar24 = (uint)ppiVar30[0x12];
                                  if (uVar24 < uVar5) {
                                    *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x36];
                                    *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x35];
                                    *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x34];
                                    uVar24 = (uint)ppiVar30[0x13];
                                    if (uVar24 < uVar5) {
                                      *(undefined1 *)((int)puVar3 + uVar24) = puVar18[iVar2 + 0x3a];
                                      *(undefined1 *)((int)puVar15 + uVar24) = puVar18[iVar2 + 0x39]
                                      ;
                                      *(undefined1 *)((int)puVar12 + uVar24) = puVar18[iVar2 + 0x38]
                                      ;
                                      uVar24 = (uint)ppiVar30[0x14];
                                      if (uVar24 < uVar5) {
                                        *(undefined1 *)((int)puVar3 + uVar24) =
                                             puVar18[iVar2 + 0x3e];
                                        *(undefined1 *)((int)puVar15 + uVar24) =
                                             puVar18[iVar2 + 0x3d];
                                        *(undefined1 *)((int)puVar12 + uVar24) =
                                             puVar18[iVar2 + 0x3c];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar35 = param_5 != 0;
        param_5 = param_5 + -1;
        param_2 = piVar7;
      } while (bVar35);
    }
    break;
  case 10:
  case 0xe:
    uVar5 = *(uint *)(param_1 + 0x1c);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar5 != 0)) {
      local_70 = uVar5 - 1 & 0xfffffff0;
      local_68 = local_70;
      local_78 = (param_4 * 4 - (int)param_2) + -4;
      local_6c = local_70 + 1;
      local_64 = local_70 + 2;
      local_74 = local_70 << 2;
      local_60 = local_70 + 3;
      local_5c = local_70 + 4;
      local_58 = local_70 + 5;
      local_54 = local_70 + 6;
      local_50 = local_70 + 7;
      local_4c = local_70 + 8;
      local_48 = local_70 + 9;
      local_44 = local_70 + 10;
      local_40 = local_70 + 0xb;
      local_3c = local_70 + 0xc;
      local_38 = local_70 + 0xd;
      local_34 = local_70 + 0xe;
      local_30 = local_70 + 0xf;
      local_7c = (int *)(uVar5 - 1);
      local_80 = (int *)(uVar5 << 2);
      do {
        piVar7 = param_2 + 1;
        iVar2 = *param_2;
        iVar8 = (int)ppiVar31[2];
        puVar3 = *(undefined8 **)((int)piVar7 + *param_3 + iVar8);
        puVar20 = (undefined8 *)(iVar2 + (int)*ppiVar31);
        puVar15 = *(undefined8 **)((int)piVar7 + param_3[1] + iVar8);
        puVar18 = (undefined1 *)(iVar2 + 1);
        puVar12 = *(undefined8 **)((int)piVar7 + param_3[2] + iVar8);
        if ((uint)((int)puVar15 + (0xf - (int)puVar12)) < 0x1f ||
            ((uint)((int)puVar3 + (0xf - (int)puVar12)) < 0x1f ||
            ((uint)((int)puVar3 + (0xf - (int)puVar15)) < 0x1f ||
            ((ppiVar31[1] < 0x10 ||
             (puVar3 < puVar20 && puVar18 < (undefined1 *)((int)puVar3 + uVar5) ||
             puVar15 < puVar20 && puVar18 < (undefined1 *)((int)puVar15 + uVar5))) ||
            puVar12 < puVar20 && puVar18 < (undefined1 *)((int)puVar12 + uVar5))))) {
          iVar8 = (int)ppiVar31[1];
          puVar18 = (undefined1 *)((int)puVar3 - 1);
          puVar22 = (undefined1 *)((int)puVar15 - 1);
          puVar4 = (undefined1 *)((int)puVar12 - 1);
          do {
            puVar18 = puVar18 + 1;
            *puVar18 = *(undefined1 *)(iVar2 + 3);
            puVar22 = puVar22 + 1;
            *puVar22 = *(undefined1 *)(iVar2 + 2);
            puVar4 = puVar4 + 1;
            *puVar4 = *(undefined1 *)(iVar2 + 1);
            iVar2 = iVar2 + 4;
          } while ((undefined1 *)((int)puVar3 + iVar8) != puVar18);
        }
        else {
          puVar25 = (undefined8 *)((int)puVar3 + (int)ppiVar31[4]);
          puVar20 = puVar3;
          puVar23 = puVar12;
          puVar6 = puVar15;
          do {
            puVar21 = puVar18 + 0x40;
            puVar22 = (undefined1 *)0x370;
            puVar4 = (undefined1 *)0x380;
            puVar13 = (undefined1 *)0x390;
            puVar1 = (undefined1 *)0x3a0;
            lVar37 = 8;
            puVar36 = puVar18;
            while( true ) {
              *puVar22 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar22 = puVar22 + 1;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            puVar36 = puVar18 + 0x20;
            puVar22 = (undefined1 *)0x378;
            puVar4 = (undefined1 *)0x388;
            puVar13 = (undefined1 *)0x398;
            puVar1 = (undefined1 *)0x3a8;
            lVar37 = 8;
            puVar18 = puVar21;
            while( true ) {
              *puVar22 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar22 = puVar22 + 1;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            *puVar20 = in_d20;
            puVar20[1] = in_d21;
            puVar20 = puVar20 + 2;
            *puVar6 = in_d18;
            puVar6[1] = in_d19;
            puVar6 = puVar6 + 2;
            *puVar23 = in_d16;
            puVar23[1] = in_d17;
            puVar23 = puVar23 + 2;
          } while (puVar20 != puVar25);
          iVar8 = *(int *)((int)ppiVar31 + 0x18);
          iVar2 = iVar2 + *(int *)((int)ppiVar31 + 0xc);
          *(undefined1 *)((int)puVar3 + iVar8) = *(undefined1 *)(iVar2 + 3);
          *(undefined1 *)((int)puVar15 + iVar8) = *(undefined1 *)(iVar2 + 2);
          *(undefined1 *)((int)puVar12 + iVar8) = *(undefined1 *)(iVar2 + 1);
          uVar24 = *(uint *)((int)ppiVar31 + 0x14);
          if (uVar24 < uVar5) {
            *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 7);
            *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 6);
            *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 5);
            uVar24 = *(uint *)((int)ppiVar31 + 0x1c);
            if (uVar24 < uVar5) {
              *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0xb);
              *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 10);
              *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 9);
              uVar24 = *(uint *)((int)ppiVar31 + 0x20);
              if (uVar24 < uVar5) {
                *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0xf);
                *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0xe);
                *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0xd);
                uVar24 = *(uint *)((int)ppiVar31 + 0x24);
                if (uVar24 < uVar5) {
                  *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x13);
                  *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x12);
                  *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x11);
                  uVar24 = *(uint *)((int)ppiVar31 + 0x28);
                  if (uVar24 < uVar5) {
                    *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x17);
                    *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x16);
                    *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x15);
                    uVar24 = *(uint *)((int)ppiVar31 + 0x2c);
                    if (uVar24 < uVar5) {
                      *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x1b);
                      *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x1a);
                      *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x19);
                      uVar24 = *(uint *)((int)ppiVar31 + 0x30);
                      if (uVar24 < uVar5) {
                        *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x1f);
                        *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x1e);
                        *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x1d);
                        uVar24 = *(uint *)((int)ppiVar31 + 0x34);
                        if (uVar24 < uVar5) {
                          *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x23);
                          *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x22);
                          *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x21);
                          uVar24 = *(uint *)((int)ppiVar31 + 0x38);
                          if (uVar24 < uVar5) {
                            *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x27);
                            *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x26);
                            *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x25);
                            uVar24 = *(uint *)((int)ppiVar31 + 0x3c);
                            if (uVar24 < uVar5) {
                              *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x2b);
                              *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x2a)
                              ;
                              *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x29)
                              ;
                              uVar24 = *(uint *)((int)ppiVar31 + 0x40);
                              if (uVar24 < uVar5) {
                                *(undefined1 *)((int)puVar3 + uVar24) =
                                     *(undefined1 *)(iVar2 + 0x2f);
                                *(undefined1 *)((int)puVar15 + uVar24) =
                                     *(undefined1 *)(iVar2 + 0x2e);
                                *(undefined1 *)((int)puVar12 + uVar24) =
                                     *(undefined1 *)(iVar2 + 0x2d);
                                uVar24 = *(uint *)((int)ppiVar31 + 0x44);
                                if (uVar24 < uVar5) {
                                  *(undefined1 *)((int)puVar3 + uVar24) =
                                       *(undefined1 *)(iVar2 + 0x33);
                                  *(undefined1 *)((int)puVar15 + uVar24) =
                                       *(undefined1 *)(iVar2 + 0x32);
                                  *(undefined1 *)((int)puVar12 + uVar24) =
                                       *(undefined1 *)(iVar2 + 0x31);
                                  uVar24 = *(uint *)((int)ppiVar31 + 0x48);
                                  if (uVar24 < uVar5) {
                                    *(undefined1 *)((int)puVar3 + uVar24) =
                                         *(undefined1 *)(iVar2 + 0x37);
                                    *(undefined1 *)((int)puVar15 + uVar24) =
                                         *(undefined1 *)(iVar2 + 0x36);
                                    *(undefined1 *)((int)puVar12 + uVar24) =
                                         *(undefined1 *)(iVar2 + 0x35);
                                    uVar24 = *(uint *)((int)ppiVar31 + 0x4c);
                                    if (uVar24 < uVar5) {
                                      *(undefined1 *)((int)puVar3 + uVar24) =
                                           *(undefined1 *)(iVar2 + 0x3b);
                                      *(undefined1 *)((int)puVar15 + uVar24) =
                                           *(undefined1 *)(iVar2 + 0x3a);
                                      *(undefined1 *)((int)puVar12 + uVar24) =
                                           *(undefined1 *)(iVar2 + 0x39);
                                      uVar24 = *(uint *)((int)ppiVar31 + 0x50);
                                      if (uVar24 < uVar5) {
                                        *(undefined1 *)((int)puVar3 + uVar24) =
                                             *(undefined1 *)(iVar2 + 0x3f);
                                        *(undefined1 *)((int)puVar15 + uVar24) =
                                             *(undefined1 *)(iVar2 + 0x3e);
                                        *(undefined1 *)((int)puVar12 + uVar24) =
                                             *(undefined1 *)(iVar2 + 0x3d);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar35 = param_5 != 0;
        param_5 = param_5 + -1;
        param_2 = piVar7;
      } while (bVar35);
    }
    break;
  case 0xb:
  case 0xf:
    uVar5 = *(uint *)(param_1 + 0x1c);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar5 != 0)) {
      local_6c = uVar5 - 1 & 0xfffffff0;
      local_68 = local_6c;
      local_78 = (param_4 * 4 - (int)param_2) + -4;
      local_70 = local_6c + 1;
      local_64 = local_6c + 2;
      local_74 = local_6c << 2;
      local_60 = local_6c + 3;
      local_5c = local_6c + 4;
      local_58 = local_6c + 5;
      local_54 = local_6c + 6;
      local_50 = local_6c + 7;
      local_4c = local_6c + 8;
      local_48 = local_6c + 9;
      local_44 = local_6c + 10;
      local_40 = local_6c + 0xb;
      local_3c = local_6c + 0xc;
      local_38 = local_6c + 0xd;
      local_34 = local_6c + 0xe;
      local_30 = local_6c + 0xf;
      local_7c = (int *)(uVar5 - 1);
      local_80 = (int *)(uVar5 << 2);
      do {
        piVar7 = param_2 + 1;
        iVar2 = *param_2;
        iVar8 = (int)ppiVar28[2];
        puVar20 = *(undefined8 **)((int)piVar7 + *param_3 + iVar8);
        puVar15 = (undefined8 *)(iVar2 + (int)*ppiVar28);
        puVar18 = (undefined1 *)(iVar2 + 1);
        puVar12 = *(undefined8 **)((int)piVar7 + param_3[1] + iVar8);
        puVar3 = *(undefined8 **)((int)piVar7 + param_3[2] + iVar8);
        if ((uint)((int)puVar12 + (0xf - (int)puVar3)) < 0x1f ||
            ((uint)((int)puVar20 + (0xf - (int)puVar3)) < 0x1f ||
            ((uint)((int)puVar20 + (0xf - (int)puVar12)) < 0x1f ||
            ((ppiVar28[1] < 0x10 ||
             (puVar20 < puVar15 && puVar18 < (undefined1 *)((int)puVar20 + uVar5) ||
             puVar12 < puVar15 && puVar18 < (undefined1 *)((int)puVar12 + uVar5))) ||
            puVar3 < puVar15 && puVar18 < (undefined1 *)((int)puVar3 + uVar5))))) {
          iVar8 = (int)ppiVar28[1];
          puVar18 = (undefined1 *)((int)puVar20 - 1);
          puVar22 = (undefined1 *)((int)puVar12 - 1);
          puVar4 = (undefined1 *)((int)puVar3 - 1);
          do {
            puVar18 = puVar18 + 1;
            *puVar18 = *(undefined1 *)(iVar2 + 1);
            puVar22 = puVar22 + 1;
            *puVar22 = *(undefined1 *)(iVar2 + 2);
            puVar4 = puVar4 + 1;
            *puVar4 = *(undefined1 *)(iVar2 + 3);
            iVar2 = iVar2 + 4;
          } while (puVar18 != (undefined1 *)((int)puVar20 + iVar8));
        }
        else {
          puVar25 = (undefined8 *)((int)puVar20 + (int)ppiVar28[5]);
          puVar15 = puVar20;
          puVar23 = puVar12;
          puVar6 = puVar3;
          do {
            puVar21 = puVar18 + 0x40;
            puVar22 = (undefined1 *)0x370;
            puVar4 = (undefined1 *)0x380;
            puVar13 = (undefined1 *)0x390;
            puVar1 = (undefined1 *)0x3a0;
            lVar37 = 8;
            puVar36 = puVar18;
            while( true ) {
              *puVar22 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar22 = puVar22 + 1;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            puVar36 = puVar18 + 0x20;
            puVar22 = (undefined1 *)0x378;
            puVar4 = (undefined1 *)0x388;
            puVar13 = (undefined1 *)0x398;
            puVar1 = (undefined1 *)0x3a8;
            lVar37 = 8;
            puVar18 = puVar21;
            while( true ) {
              *puVar22 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar22 = puVar22 + 1;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            *puVar20 = in_d16;
            puVar20[1] = in_d17;
            puVar20 = puVar20 + 2;
            *puVar23 = in_d18;
            puVar23[1] = in_d19;
            puVar23 = puVar23 + 2;
            *puVar6 = in_d20;
            puVar6[1] = in_d21;
            puVar6 = puVar6 + 2;
          } while (puVar20 != puVar25);
          iVar8 = *(int *)((int)ppiVar28 + 0x18);
          iVar2 = iVar2 + *(int *)((int)ppiVar28 + 0xc);
          *(undefined1 *)((int)puVar15 + iVar8) = *(undefined1 *)(iVar2 + 1);
          *(undefined1 *)((int)puVar12 + iVar8) = *(undefined1 *)(iVar2 + 2);
          *(undefined1 *)((int)puVar3 + iVar8) = *(undefined1 *)(iVar2 + 3);
          uVar24 = *(uint *)((int)ppiVar28 + 0x10);
          if (uVar24 < uVar5) {
            *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 5);
            *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 6);
            *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 7);
            uVar24 = *(uint *)((int)ppiVar28 + 0x1c);
            if (uVar24 < uVar5) {
              *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 9);
              *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 10);
              *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0xb);
              uVar24 = *(uint *)((int)ppiVar28 + 0x20);
              if (uVar24 < uVar5) {
                *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0xd);
                *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0xe);
                *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0xf);
                uVar24 = *(uint *)((int)ppiVar28 + 0x24);
                if (uVar24 < uVar5) {
                  *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x11);
                  *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x12);
                  *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x13);
                  uVar24 = *(uint *)((int)ppiVar28 + 0x28);
                  if (uVar24 < uVar5) {
                    *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x15);
                    *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x16);
                    *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x17);
                    uVar24 = *(uint *)((int)ppiVar28 + 0x2c);
                    if (uVar24 < uVar5) {
                      *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x19);
                      *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x1a);
                      *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x1b);
                      uVar24 = *(uint *)((int)ppiVar28 + 0x30);
                      if (uVar24 < uVar5) {
                        *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x1d);
                        *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x1e);
                        *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x1f);
                        uVar24 = *(uint *)((int)ppiVar28 + 0x34);
                        if (uVar24 < uVar5) {
                          *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x21);
                          *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x22);
                          *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x23);
                          uVar24 = *(uint *)((int)ppiVar28 + 0x38);
                          if (uVar24 < uVar5) {
                            *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x25);
                            *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x26);
                            *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x27);
                            uVar24 = *(uint *)((int)ppiVar28 + 0x3c);
                            if (uVar24 < uVar5) {
                              *(undefined1 *)((int)puVar15 + uVar24) = *(undefined1 *)(iVar2 + 0x29)
                              ;
                              *(undefined1 *)((int)puVar12 + uVar24) = *(undefined1 *)(iVar2 + 0x2a)
                              ;
                              *(undefined1 *)((int)puVar3 + uVar24) = *(undefined1 *)(iVar2 + 0x2b);
                              uVar24 = *(uint *)((int)ppiVar28 + 0x40);
                              if (uVar24 < uVar5) {
                                *(undefined1 *)((int)puVar15 + uVar24) =
                                     *(undefined1 *)(iVar2 + 0x2d);
                                *(undefined1 *)((int)puVar12 + uVar24) =
                                     *(undefined1 *)(iVar2 + 0x2e);
                                *(undefined1 *)((int)puVar3 + uVar24) =
                                     *(undefined1 *)(iVar2 + 0x2f);
                                uVar24 = *(uint *)((int)ppiVar28 + 0x44);
                                if (uVar24 < uVar5) {
                                  *(undefined1 *)((int)puVar15 + uVar24) =
                                       *(undefined1 *)(iVar2 + 0x31);
                                  *(undefined1 *)((int)puVar12 + uVar24) =
                                       *(undefined1 *)(iVar2 + 0x32);
                                  *(undefined1 *)((int)puVar3 + uVar24) =
                                       *(undefined1 *)(iVar2 + 0x33);
                                  uVar24 = *(uint *)((int)ppiVar28 + 0x48);
                                  if (uVar24 < uVar5) {
                                    *(undefined1 *)((int)puVar15 + uVar24) =
                                         *(undefined1 *)(iVar2 + 0x35);
                                    *(undefined1 *)((int)puVar12 + uVar24) =
                                         *(undefined1 *)(iVar2 + 0x36);
                                    *(undefined1 *)((int)puVar3 + uVar24) =
                                         *(undefined1 *)(iVar2 + 0x37);
                                    uVar24 = *(uint *)((int)ppiVar28 + 0x4c);
                                    if (uVar24 < uVar5) {
                                      *(undefined1 *)((int)puVar15 + uVar24) =
                                           *(undefined1 *)(iVar2 + 0x39);
                                      *(undefined1 *)((int)puVar12 + uVar24) =
                                           *(undefined1 *)(iVar2 + 0x3a);
                                      *(undefined1 *)((int)puVar3 + uVar24) =
                                           *(undefined1 *)(iVar2 + 0x3b);
                                      uVar24 = *(uint *)((int)ppiVar28 + 0x50);
                                      if (uVar24 < uVar5) {
                                        *(undefined1 *)((int)puVar15 + uVar24) =
                                             *(undefined1 *)(iVar2 + 0x3d);
                                        *(undefined1 *)((int)puVar12 + uVar24) =
                                             *(undefined1 *)(iVar2 + 0x3e);
                                        *(undefined1 *)((int)puVar3 + uVar24) =
                                             *(undefined1 *)(iVar2 + 0x3f);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar35 = param_5 != 0;
        param_5 = param_5 + -1;
        param_2 = piVar7;
      } while (bVar35);
    }
    break;
  default:
    uVar5 = *(uint *)(param_1 + 0x1c);
    local_74 = param_5 + -1;
    if ((-1 < param_5 + -1) && (uVar5 != 0)) {
      local_50 = uVar5 & 0xfffffff0;
      uVar27 = local_50 + 1;
      uVar26 = local_50 + 0xd;
      uVar24 = local_50 + 0xe;
      local_2c = (param_4 * 4 - (int)param_2) + -4;
      local_7c = param_3;
      local_78 = local_50;
      local_54 = local_50 * 3;
      local_5c = local_50 + 2;
      local_60 = local_50 + 3;
      local_64 = local_50 + 4;
      local_68 = local_50 + 5;
      local_48 = local_50 + 6;
      local_58 = local_50 + 7;
      local_40 = local_50 + 8;
      local_3c = local_50 + 9;
      local_38 = local_50 + 10;
      local_34 = local_50 + 0xb;
      local_30 = local_50 + 0xc;
      local_4c = uVar5 * 3;
      local_6c = uVar5 - 1;
      do {
        piVar7 = ppiVar34[1];
        puVar11 = *ppiVar34 + 1;
        puVar18 = (undefined1 *)**ppiVar34;
        iVar14 = *piVar7;
        iVar2 = piVar7[1];
        iVar8 = (int)ppiVar34[0x15];
        *ppiVar34 = puVar11;
        puVar15 = *(undefined8 **)((int)puVar11 + iVar14 + iVar8);
        puVar20 = (undefined8 *)(puVar18 + (int)ppiVar34[0xd]);
        puVar3 = *(undefined8 **)((int)puVar11 + iVar2 + iVar8);
        puVar12 = *(undefined8 **)((int)puVar11 + piVar7[2] + iVar8);
        if ((undefined1 *)((int)puVar3 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar15 + (0xf - (int)puVar12)) < (undefined1 *)0x1f ||
            ((undefined1 *)((int)puVar15 + (0xf - (int)puVar3)) < (undefined1 *)0x1f ||
            ((ppiVar34[5] < 0xf ||
             (puVar15 < puVar20 && puVar18 < (undefined1 *)((int)puVar15 + uVar5) ||
             puVar3 < puVar20 && puVar18 < (undefined1 *)((int)puVar3 + uVar5))) ||
            puVar12 < puVar20 && puVar18 < (undefined1 *)((int)puVar12 + uVar5))))) {
          iVar2 = (int)ppiVar34[5];
          puVar22 = (undefined1 *)((int)puVar15 + -1);
          puVar4 = (undefined1 *)((int)puVar3 + -1);
          uVar9 = ppiVar34[1];
          uVar17 = ppiVar34[2];
          puVar13 = (undefined1 *)((int)puVar12 + -1);
          do {
            puVar22 = puVar22 + 1;
            *puVar22 = *puVar18;
            puVar4 = puVar4 + 1;
            *puVar4 = puVar18[1];
            puVar13 = puVar13 + 1;
            *puVar13 = puVar18[2];
            puVar18 = puVar18 + 3;
          } while ((undefined1 *)((int)puVar15 + iVar2) != puVar22);
          ppiVar34[1] = (int *)uVar9;
          ppiVar34[2] = (int *)uVar17;
        }
        else {
          ppiVar34[0xf] = (int *)((int)ppiVar34[0xc] + (int)puVar12);
          uVar9 = ppiVar34[1];
          uVar16 = (uint)ppiVar34[2];
          ppiVar34[4] = (int *)puVar3;
          puVar22 = puVar18;
          puVar20 = puVar15;
          puVar23 = puVar12;
          do {
            puVar21 = puVar22 + 0x30;
            puVar4 = (undefined1 *)0x370;
            puVar13 = (undefined1 *)0x380;
            puVar1 = (undefined1 *)0x390;
            lVar37 = 8;
            puVar36 = puVar22;
            while( true ) {
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            puVar36 = puVar22 + 0x18;
            puVar4 = (undefined1 *)0x378;
            puVar13 = (undefined1 *)0x388;
            puVar1 = (undefined1 *)0x398;
            lVar37 = 8;
            puVar22 = puVar21;
            while( true ) {
              *puVar4 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar13 = *puVar36;
              puVar36 = puVar36 + 1;
              *puVar1 = *puVar36;
              puVar36 = puVar36 + 1;
              lVar37 = lVar37 + -1;
              if (lVar37 == 0) break;
              puVar4 = puVar4 + 1;
              puVar13 = puVar13 + 1;
              puVar1 = puVar1 + 1;
            }
            puVar6 = *(undefined8 **)((int)ppiVar34 + 0x10);
            *puVar20 = in_d16;
            puVar20[1] = in_d17;
            puVar20 = puVar20 + 2;
            *puVar6 = in_d18;
            puVar6[1] = in_d19;
            *(undefined8 **)((int)ppiVar34 + 0x10) = puVar6 + 2;
            puVar6 = *(undefined8 **)((int)ppiVar34 + 0x3c);
            *puVar23 = in_d20;
            puVar23[1] = in_d21;
            puVar23 = puVar23 + 2;
          } while (puVar6 != puVar23);
          *(undefined4 *)((int)ppiVar34 + 4) = uVar9;
          *(uint *)((int)ppiVar34 + 8) = uVar16;
          iVar2 = *(int *)((int)ppiVar34 + 0x2c);
          *(int *)((int)ppiVar34 + 0x10) = iVar2;
          if (uVar5 != uVar16) {
            *(undefined1 *)((int)puVar15 + uVar16) = puVar18[*(int *)((int)ppiVar34 + 0x10)];
            *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 1];
            *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 2];
            if (uVar27 < uVar5) {
              uVar16 = *(uint *)((int)ppiVar34 + 0x24);
              *(undefined1 *)((int)puVar15 + uVar27) = puVar18[iVar2 + 3];
              *(undefined1 *)((int)puVar3 + uVar27) = puVar18[iVar2 + 4];
              *(undefined1 *)((int)puVar12 + uVar27) = puVar18[iVar2 + 5];
              if (uVar16 < uVar5) {
                uVar10 = *(uint *)((int)ppiVar34 + 0x20);
                *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 6];
                *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 7];
                *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 8];
                if (uVar10 < uVar5) {
                  *(undefined1 *)((int)puVar15 + uVar10) = puVar18[iVar2 + 9];
                  *(undefined1 *)((int)puVar3 + uVar10) = puVar18[iVar2 + 10];
                  *(undefined1 *)((int)puVar12 + uVar10) = puVar18[iVar2 + 0xb];
                  uVar16 = *(uint *)((int)ppiVar34 + 0x1c);
                  if (uVar16 < uVar5) {
                    *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 0xc];
                    *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 0xd];
                    *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 0xe];
                    uVar16 = *(uint *)((int)ppiVar34 + 0x18);
                    if (uVar16 < uVar5) {
                      *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 0xf];
                      *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 0x10];
                      *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 0x11];
                      uVar16 = *(uint *)((int)ppiVar34 + 0x38);
                      if (uVar16 < uVar5) {
                        *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 0x12];
                        *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 0x13];
                        *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 0x14];
                        uVar16 = *(uint *)((int)ppiVar34 + 0x28);
                        if (uVar16 < uVar5) {
                          *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 0x15];
                          *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 0x16];
                          *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 0x17];
                          uVar16 = *(uint *)((int)ppiVar34 + 0x40);
                          if (uVar16 < uVar5) {
                            *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 0x18];
                            *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 0x19];
                            *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 0x1a];
                            uVar16 = *(uint *)((int)ppiVar34 + 0x44);
                            if (uVar16 < uVar5) {
                              *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 0x1b];
                              *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 0x1c];
                              *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 0x1d];
                              uVar16 = *(uint *)((int)ppiVar34 + 0x48);
                              if (uVar16 < uVar5) {
                                *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 0x1e];
                                *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 0x1f];
                                *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 0x20];
                                uVar16 = *(uint *)((int)ppiVar34 + 0x4c);
                                if (uVar16 < uVar5) {
                                  *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 0x21];
                                  *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 0x22];
                                  *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 0x23];
                                  uVar16 = *(uint *)((int)ppiVar34 + 0x50);
                                  if (uVar16 < uVar5) {
                                    *(undefined1 *)((int)puVar15 + uVar16) = puVar18[iVar2 + 0x24];
                                    *(undefined1 *)((int)puVar3 + uVar16) = puVar18[iVar2 + 0x25];
                                    *(undefined1 *)((int)puVar12 + uVar16) = puVar18[iVar2 + 0x26];
                                    if (uVar26 < uVar5) {
                                      *(undefined1 *)((int)puVar15 + uVar26) = puVar18[iVar2 + 0x27]
                                      ;
                                      *(undefined1 *)((int)puVar3 + uVar26) = puVar18[iVar2 + 0x28];
                                      *(undefined1 *)((int)puVar12 + uVar26) = puVar18[iVar2 + 0x29]
                                      ;
                                      if (uVar24 < uVar5) {
                                        *(undefined1 *)((int)puVar15 + uVar24) =
                                             puVar18[iVar2 + 0x2a];
                                        *(undefined1 *)((int)puVar3 + uVar24) =
                                             puVar18[iVar2 + 0x2b];
                                        *(undefined1 *)((int)puVar12 + uVar24) =
                                             puVar18[iVar2 + 0x2c];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar2 = *(int *)((int)ppiVar34 + 0xc);
        *(int *)((int)ppiVar34 + 0xc) = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}
