// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、FUN_000121ec、FUN_00012150、FUN_000121a8、FUN_000121d0，操作全局量 LAB_00015434、LAB_00015b54，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000153f4
// 地址：0x153f4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

uint FUN_000153f4(undefined4 *param_1,uint param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  longlong lVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  size_t sVar11;
  undefined4 *puVar12;
  void *pvVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined8 local_40;
  uint *local_2c [2];

  bVar27 = param_1[5] == 0;
  if (param_1[5] == 0) {
    bVar27 = (uint)param_1[4] <= param_2;
  }
  if (bVar27) {
    return 0;
  }
  uVar16 = (uint)*(byte *)((int)param_1 + 0x19);
  puVar15 = (uint *)param_1[7];
  uVar26 = param_2 * uVar16;
  puVar25 = (uint *)((int)puVar15 + uVar26);
  if (CARRY4((uint)puVar15,uVar26)) {
    return 0;
  }
  if ((uint *)((int)puVar15 + uVar16 * param_1[4]) <= puVar25) {
    return 0;
  }
  if (uVar16 < 9) {
    if (uVar16 == 8) goto LAB_00015434;
    if (uVar16 == 4) {
      uVar16 = *puVar25;
      uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
               uVar16 >> 0x18;
    }
    else if (uVar16 == 2) {
      uVar16 = ((ushort)*puVar25 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar25 >> 8);
    }
    else if (uVar16 == 1) {
      uVar16 = (uint)(byte)*(uint *)((int)puVar15 + uVar26);
    }
    else {
      uVar26 = (8 - uVar16) * 8;
      uVar16 = puVar25[1] << (uVar26 & 0xff) | *puVar25 << (uVar26 - 0x20 & 0xff) |
               *puVar25 >> ((8 - uVar16) * -8 + 0x20 & 0xff);
      uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
               uVar16 >> 0x18;
    }
  }
  else {
    puVar25 = (uint *)((int)puVar25 + (uVar16 - 8));
LAB_00015434:
    uVar16 = puVar25[1];
    uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
             uVar16 >> 0x18;
  }
  local_2c[0] = (uint *)((int)*param_1 + uVar16);
  if (puVar15 <= local_2c[0] || local_2c[0] < (uint *)*param_1) {
    return 0;
  }
  uVar16 = FUN_000121ec(param_1[9]);
  if (uVar16 < param_1[8] + 1) {
    while( true ) {
      uVar16 = FUN_000121ec(param_1[9]);
      iVar21 = param_1[8];
      if (iVar21 + 1U <= uVar16) break;
      FUN_00012150(param_1[9],param_2);
    }
  }
  else {
    FUN_000121a8(param_1[9],param_2);
    iVar21 = param_1[8];
  }
  if ((iVar21 != 0) && (iVar22 = iVar21 + -1, -1 < iVar22)) {
    do {
      iVar21 = FUN_000121d0(param_1[9],iVar22);
      iVar22 = iVar22 + -1;
      iVar9 = FUN_000121d0(param_1[9],param_1[8]);
      if (iVar21 == iVar9) {
        return 0;
      }
    } while (iVar22 != -1);
    iVar21 = param_1[8];
  }
  param_1[8] = iVar21 + 1;
  puVar15 = (uint *)param_1[7];
  puVar25 = (uint *)((int)local_2c[0] + 1);
  uVar26 = *local_2c[0];
  uVar17 = (uint)(byte)uVar26;
  uVar23 = uVar17 & 0xf;
  uVar16 = uVar17 & 0xf0;
  if (uVar23 == 0xf) {
    if (uVar16 == 0xa0) {
LAB_00015b54:
      if ((*(byte *)((int)local_2c[0] + 1) & 0xf0) == 0x10) {
        uVar17 = *(byte *)((int)local_2c[0] + 1) & 0xf;
        puVar25 = (uint *)((int)local_2c[0] + 2);
        uVar23 = 1 << uVar17;
        puVar24 = (uint *)((int)puVar25 + uVar23);
        if (puVar24 <= puVar15) {
          if ((int)uVar23 < 9) {
            if (uVar17 == 3) goto LAB_00015dc2;
            if (uVar17 == 2) {
              uVar23 = *(uint *)((int)local_2c[0] + 2);
              uVar17 = 0;
              uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                       | uVar23 >> 0x18;
            }
            else if ((uVar23 & 0xffff) == 2) {
              uVar17 = 0;
              uVar23 = (*(ushort *)((int)local_2c[0] + 2) & 0xff) << 8 |
                       (uint)(*(ushort *)((int)local_2c[0] + 2) >> 8);
            }
            else if ((uVar23 & 0xffff) == 1) {
              uVar23 = (uint)*(byte *)((int)local_2c[0] + 2);
              uVar17 = 0;
            }
            else {
              uVar19 = *puVar25;
              uVar17 = (8 - uVar23) * 8;
              uVar23 = *(int *)((int)local_2c[0] + 6) << (uVar17 & 0xff) |
                       uVar19 << (uVar17 - 0x20 & 0xff) |
                       uVar19 >> ((8 - uVar23) * -8 + 0x20 & 0xff);
              uVar19 = uVar19 << (uVar17 & 0xff);
              uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                       | uVar23 >> 0x18;
              uVar17 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8
                       | uVar19 >> 0x18;
            }
          }
          else {
            puVar25 = (uint *)((int)puVar25 + (uVar23 - 8));
LAB_00015dc2:
            uVar17 = *puVar25;
            uVar23 = puVar25[1];
            uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                     uVar17 >> 0x18;
            uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18;
          }
          local_2c[0] = puVar24;
          goto LAB_0001550e;
        }
      }
    }
    else if (uVar16 < 0xa1) {
      if ((uVar16 == 0x60) || ((uVar17 & 0xe0) == 0x40)) goto LAB_00015b54;
      if (0x60 < uVar16) goto LAB_0001560c;
      if (uVar16 != 0x40) {
        if (0x40 < uVar16) {
          if (uVar16 != 0x50) goto LAB_00015628;
          uVar23 = 0xf;
          uVar17 = 0;
          local_2c[0] = puVar25;
          goto LAB_00015afa;
        }
        if (uVar16 != 0x10) {
          if (uVar16 != 0x20) goto LAB_00015628;
          uVar16 = 0x8000;
          iVar22 = 0;
          uVar23 = 0xf;
          local_2c[0] = puVar25;
          goto LAB_000155e0;
        }
        if ((uint *)0xffff7fff < puVar25 || puVar15 < (uint *)((int)local_2c[0] + 0x8001))
        goto LAB_00015628;
        local_2c[0] = puVar25;
        puVar25 = (uint *)FUN_00016e54();
        goto switchD_0001566e_caseD_3;
      }
      uVar23 = 0xf;
      uVar17 = 0;
      local_2c[0] = puVar25;
LAB_00015538:
      iVar22 = uVar17 + CARRY4((uint)local_2c[0],uVar23);
      bVar27 = iVar22 == 0;
      if (iVar22 == 0) {
        bVar27 = (uint *)((int)local_2c[0] + uVar23) <= puVar15;
      }
      if (bVar27 && !CARRY4(uVar17,(uint)CARRY4((uint)local_2c[0],uVar23))) {
        piVar7 = (int *)FUN_00016e54();
        piVar7[2] = uVar23;
        piVar7[3] = uVar17;
        piVar7[4] = 7;
        pvVar8 = malloc(uVar23);
        *piVar7 = (int)pvVar8;
        if (pvVar8 == (void *)0x0) goto LAB_00015f36;
        memcpy(pvVar8,local_2c[0],uVar23);
        goto LAB_00015580;
      }
    }
    else {
      if ((uVar17 & 0xe0) == 0xc0) goto LAB_00015b54;
LAB_0001560c:
      if (uVar16 == 0xc0) {
        uVar23 = 0xf;
        uVar17 = 0;
        local_2c[0] = puVar25;
        goto LAB_00015924;
      }
      if (uVar16 < 0xc1) {
        if ((uVar16 != 0x80) ||
           ((uint *)0xffffffef < puVar25 || puVar15 < (uint *)((int)local_2c[0] + 0x11)))
        goto LAB_00015628;
        local_2c[0] = puVar25;
        puVar25 = (uint *)FUN_00016e54();
        uVar16 = 0x10;
LAB_00015ad6:
        puVar15 = (uint *)((uVar16 - 8) + (int)local_2c[0]);
LAB_00015ade:
        uVar26 = *puVar15;
        uVar17 = puVar15[1];
        uVar23 = uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
                 uVar26 >> 0x18;
        uVar26 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                 uVar17 >> 0x18;
LAB_000158dc:
        *puVar25 = uVar26;
        puVar25[1] = uVar23;
        if (uVar23 == 0) {
LAB_000158ea:
          local_2c[0] = (uint *)((int)local_2c[0] + uVar16);
          uVar16 = 0;
          uVar26 = 8;
          puVar25[4] = 9;
          goto LAB_000158f8;
        }
switchD_0001566e_caseD_3:
        free(puVar25);
        uVar16 = 0;
        goto LAB_00015c06;
      }
      if (uVar16 != 0xd0) goto LAB_00015628;
      uVar23 = 0xf;
      uVar17 = 0;
      local_2c[0] = puVar25;
LAB_000156ac:
      iVar22 = uVar17 + CARRY4((uint)local_2c[0],uVar23);
      bVar27 = iVar22 == 0;
      if (iVar22 == 0) {
        bVar27 = (uint *)((int)local_2c[0] + uVar23) <= puVar15;
      }
      if (bVar27 && !CARRY4(uVar17,(uint)CARRY4((uint)local_2c[0],uVar23))) {
        iVar21 = FUN_00016e54();
        *(undefined4 *)(iVar21 + 0x10) = 5;
        *(uint *)(iVar21 + 8) = uVar23;
        *(uint *)(iVar21 + 0xc) = uVar17;
        uVar16 = FUN_00018254(0,iVar21);
        if (*(int *)(iVar21 + 0xc) != 0 || *(int *)(iVar21 + 8) != 0) {
          uVar26 = 0;
          uVar17 = 0;
          do {
            uVar19 = (uint)*(byte *)(param_1 + 6);
            lVar3 = (ulonglong)(uVar23 + uVar26) * (ulonglong)uVar19;
            puVar15 = (uint *)((ulonglong)lVar3 >> 0x20);
            puVar25 = (uint *)(uVar19 * uVar26 + (int)local_2c[0]);
            puVar24 = (uint *)((int)local_2c[0] + (int)lVar3);
            if (((puVar25 < (uint *)*param_1) ||
                (puVar15 = (uint *)param_1[7],
                puVar24 < (uint *)*param_1 || puVar15 < (uint *)((int)puVar25 + uVar19))) ||
               (puVar15 < (uint *)((int)puVar24 + uVar19))) goto LAB_00015c16;
            if (uVar19 < 9) {
              if (uVar19 == 8) {
                uVar10 = *puVar25;
                uVar19 = puVar25[1];
                puVar18 = (uint *)(uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                   (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18);
                uVar19 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                         (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18;
                goto LAB_00015712;
              }
              if (uVar19 == 4) {
                uVar10 = *puVar24;
                puVar18 = (uint *)0x0;
                uVar19 = *puVar25;
                uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18;
                uVar19 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                         (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18;
                local_40 = VectorShiftRight(CONCAT44(uVar10,uVar10),0x20);
              }
              else if (uVar19 == 2) {
                puVar18 = (uint *)0x0;
                uVar2 = (ushort)*puVar24 << 8 | (ushort)*puVar24 >> 8;
                uVar19 = ((ushort)*puVar25 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar25 >> 8);
                uVar6 = CONCAT22(uVar2,uVar2);
                local_40 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x30);
              }
              else if (uVar19 == 1) {
                uVar19 = (uint)(byte)*puVar25;
                puVar18 = (uint *)0x0;
                local_40 = (ulonglong)(byte)*puVar24;
              }
              else {
                iVar22 = 8 - uVar19;
                uVar10 = *puVar24;
                uVar19 = iVar22 * 8;
                local_40._0_4_ = (uint)*(undefined8 *)puVar25;
                local_40._4_4_ = (uint *)((ulonglong)*(undefined8 *)puVar25 >> 0x20);
                uVar14 = puVar24[1] << (uVar19 & 0xff) | uVar10 << (uVar19 - 0x20 & 0xff) |
                         uVar10 >> (iVar22 * -8 + 0x20U & 0xff);
                uVar10 = uVar10 << (uVar19 & 0xff);
                uVar20 = (uint)local_40 << (uVar19 & 0xff);
                uVar19 = (int)local_40._4_4_ << (uVar19 & 0xff) |
                         (uint)local_40 << (uVar19 - 0x20 & 0xff) |
                         (uint)local_40 >> (iVar22 * -8 + 0x20U & 0xff);
                uVar19 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                         (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18;
                puVar18 = (uint *)(uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                   (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18);
                local_40 = CONCAT44(uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                    (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18,
                                    uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                    (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18);
              }
            }
            else {
              puVar24 = (uint *)((int)puVar24 + (uVar19 - 8));
              uVar10 = *(uint *)((int)puVar25 + (uVar19 - 8));
              uVar19 = *(uint *)((int)puVar25 + (uVar19 - 4));
              puVar18 = (uint *)(uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                 (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18);
              uVar19 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8
                       | uVar19 >> 0x18;
LAB_00015712:
              uVar14 = *puVar24;
              uVar10 = puVar24[1];
              local_40 = CONCAT44(uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                  (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18,
                                  uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                  (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18);
            }
            puVar15 = (uint *)param_1[5];
            bVar27 = puVar15 <= puVar18;
            if (puVar18 == puVar15) {
              bVar27 = (uint)param_1[4] <= uVar19;
            }
            if (bVar27) goto LAB_00015c16;
            bVar27 = puVar15 <= local_40._4_4_;
            if (local_40._4_4_ == puVar15) {
              bVar27 = (uint)param_1[4] <= (uint)local_40;
            }
            if (bVar27) goto LAB_00015c16;
            uVar28 = FUN_000153f4(param_1,uVar19);
            puVar15 = (uint *)((ulonglong)uVar28 >> 0x20);
            iVar22 = (int)uVar28;
            if (iVar22 == 0) goto LAB_00015c16;
            iVar9 = FUN_00016e4c();
            if (*(int *)(iVar9 + 0x10) != 3) {
LAB_00015ef4:
              plist_free(iVar22);
              plist_free(uVar16);
              uVar16 = 0;
              iVar21 = param_1[8] + -1;
              goto LAB_0001562c;
            }
            iVar9 = FUN_00016e4c(iVar22);
            *(undefined4 *)(iVar9 + 0x10) = 8;
            piVar7 = (int *)FUN_00016e4c(iVar22);
            if (*piVar7 == 0) {
              plist_free(iVar22);
              plist_free(uVar16);
              iVar21 = param_1[8] + -1;
              uVar16 = 0;
              goto LAB_0001562c;
            }
            iVar9 = FUN_000153f4(param_1,(uint)local_40);
            if (iVar9 == 0) goto LAB_00015ef4;
            FUN_0001821c(uVar16,iVar22);
            bVar27 = 0xfffffffe < uVar26;
            uVar26 = uVar26 + 1;
            uVar17 = uVar17 + bVar27;
            FUN_0001821c(uVar16,iVar9);
            bVar27 = *(uint *)(iVar21 + 0xc) <= uVar17;
            if (uVar17 == *(uint *)(iVar21 + 0xc)) {
              bVar27 = *(uint *)(iVar21 + 8) <= uVar26;
            }
          } while (!bVar27);
        }
        goto LAB_00015c06;
      }
    }
  }
  else {
    uVar17 = 0;
    local_2c[0] = puVar25;
LAB_0001550e:
    if (uVar16 == 0x50) {
LAB_00015afa:
      iVar22 = uVar17 + CARRY4((uint)local_2c[0],uVar23);
      bVar27 = iVar22 == 0;
      if (iVar22 == 0) {
        bVar27 = (uint *)((int)local_2c[0] + uVar23) <= puVar15;
      }
      if (bVar27 && !CARRY4(uVar17,(uint)CARRY4((uint)local_2c[0],uVar23))) {
        piVar7 = (int *)FUN_00016e54();
        piVar7[4] = 3;
        pvVar8 = malloc(uVar23 + 1);
        *piVar7 = (int)pvVar8;
        if (pvVar8 == (void *)0x0) {
LAB_00015f36:
          uVar16 = 0;
          FUN_00016e5c(piVar7);
          iVar21 = param_1[8] + -1;
          goto LAB_0001562c;
        }
        memcpy(pvVar8,local_2c[0],uVar23);
        *(undefined1 *)(*piVar7 + uVar23) = 0;
        sVar11 = strlen((char *)*piVar7);
        piVar7[3] = 0;
        piVar7[2] = sVar11;
LAB_00015580:
        uVar16 = FUN_00018254(0,piVar7);
        iVar21 = param_1[8] + -1;
        goto LAB_0001562c;
      }
    }
    else if (uVar16 < 0x51) {
      if (uVar16 == 0x20) {
        uVar16 = 1 << (uVar23 & 0xff);
        iVar22 = (int)uVar16 >> 0x1f;
LAB_000155e0:
        iVar22 = iVar22 + (uint)CARRY4((uint)local_2c[0],uVar16);
        bVar27 = iVar22 == 0;
        if (iVar22 == 0) {
          bVar27 = (uint *)((int)local_2c[0] + uVar16) <= puVar15;
        }
        if (bVar27) {
          uVar16 = FUN_000151e4(local_2c,uVar23 & 0xff);
          iVar21 = param_1[8] + -1;
          goto LAB_0001562c;
        }
      }
      else if (uVar16 < 0x21) {
        if (((byte)uVar26 & 0xf0) == 0) {
          if (uVar17 == 0 && uVar23 == 8) {
            puVar25 = (uint *)FUN_00016e54();
            uVar26 = 1;
            puVar25[4] = uVar16;
            *(char *)puVar25 = (char)uVar16;
          }
          else {
            if (uVar17 != 0 || uVar23 != 9) goto LAB_0001562c;
            puVar25 = (uint *)FUN_00016e54();
            uVar26 = 1;
            puVar25[4] = uVar16;
            *(undefined1 *)puVar25 = 1;
          }
LAB_000158f8:
          puVar25[2] = uVar26;
          puVar25[3] = 0;
          uVar16 = FUN_00018254(uVar16);
          iVar21 = param_1[8] + -1;
          goto LAB_0001562c;
        }
        if (uVar16 == 0x10) {
          uVar16 = 1 << (uVar23 & 0xff);
          iVar22 = ((int)uVar16 >> 0x1f) + (uint)CARRY4((uint)local_2c[0],uVar16);
          bVar27 = iVar22 == 0;
          if (iVar22 == 0) {
            bVar27 = (uint *)((int)local_2c[0] + uVar16) <= puVar15;
          }
          if (bVar27) {
            puVar25 = (uint *)FUN_00016e54();
            uVar16 = 1 << (uVar23 & 0xff);
            uVar26 = uVar16 & 0xff;
            switch(uVar26) {
            case 1:
            case 2:
            case 4:
            case 8:
              puVar25[2] = 8;
              puVar25[3] = 0;
              break;
            default:
              goto switchD_0001566e_caseD_3;
            case 0x10:
              uVar1 = (undefined1)uVar16;
              uVar5 = CONCAT11(uVar1,uVar1);
              uVar6 = CONCAT22(uVar5,uVar5);
              uVar28 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x38);
              *(undefined8 *)(puVar25 + 2) = uVar28;
            }
            if (uVar26 < 9) {
              if (uVar26 == 8) {
                puVar15 = local_2c[0];
                goto LAB_00015ea0;
              }
              if (uVar26 == 4) {
                uVar16 = *local_2c[0];
                uVar17 = 0;
                uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                         (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18;
              }
              else if (uVar26 == 2) {
                uVar17 = 0;
                uVar16 = ((ushort)*local_2c[0] & 0xff) << 8 |
                         (uint)(ushort)((ushort)*local_2c[0] >> 8);
              }
              else if (uVar26 == 1) {
                uVar16 = (uint)(byte)*local_2c[0];
                uVar17 = 0;
              }
              else {
                uVar17 = *local_2c[0];
                uVar16 = (8 - uVar26) * 8;
                uVar23 = local_2c[0][1] << (uVar16 & 0xff) | uVar17 << (uVar16 - 0x20 & 0xff) |
                         uVar17 >> ((8 - uVar26) * -8 + 0x20 & 0xff);
                uVar17 = uVar17 << (uVar16 & 0xff);
                uVar16 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                         (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18;
                uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                         (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18;
              }
            }
            else {
              puVar15 = (uint *)((uVar26 - 8) + (int)local_2c[0]);
LAB_00015ea0:
              uVar17 = *puVar15;
              uVar16 = puVar15[1];
              uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8
                       | uVar17 >> 0x18;
              uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8
                       | uVar16 >> 0x18;
            }
            *puVar25 = uVar16;
            puVar25[1] = uVar17;
            puVar25[4] = 1;
            local_2c[0] = (uint *)(uVar26 + (int)local_2c[0]);
            uVar16 = FUN_00018254(0,puVar25);
            iVar21 = param_1[8] + -1;
            goto LAB_0001562c;
          }
        }
      }
      else if (uVar16 == 0x30) {
        if ((uVar17 == 0 && uVar23 == 3) &&
           (local_2c[0] < (uint *)0xfffffff8 && local_2c[0] + 2 <= puVar15)) {
          uVar16 = FUN_000151e4(local_2c,3);
          iVar22 = FUN_00016e4c();
          iVar21 = param_1[8] + -1;
          *(undefined4 *)(iVar22 + 0x10) = 6;
          goto LAB_0001562c;
        }
      }
      else if (uVar16 == 0x40) goto LAB_00015538;
    }
    else if (uVar16 == 0xa0) {
LAB_00015924:
      iVar22 = uVar17 + CARRY4((uint)local_2c[0],uVar23);
      bVar27 = iVar22 == 0;
      if (iVar22 == 0) {
        bVar27 = (uint *)((int)local_2c[0] + uVar23) <= puVar15;
      }
      if (bVar27 && !CARRY4(uVar17,(uint)CARRY4((uint)local_2c[0],uVar23))) {
        iVar21 = FUN_00016e54();
        *(undefined4 *)(iVar21 + 0x10) = 4;
        *(uint *)(iVar21 + 8) = uVar23;
        *(uint *)(iVar21 + 0xc) = uVar17;
        uVar16 = FUN_00018254(0,iVar21);
        if (*(int *)(iVar21 + 0xc) != 0 || *(int *)(iVar21 + 8) != 0) {
          uVar26 = 0;
          uVar17 = 0;
          do {
            uVar23 = (uint)*(byte *)(param_1 + 6);
            puVar15 = (uint *)*param_1;
            puVar25 = (uint *)((int)local_2c[0] + uVar23 * uVar26);
            if ((puVar25 < puVar15) ||
               (puVar15 = (uint *)((int)puVar25 + uVar23), (uint *)param_1[7] < puVar15))
            goto LAB_00015c16;
            if (uVar23 < 9) {
              if (uVar23 == 8) goto LAB_00015a1a;
              if (uVar23 == 4) {
                uVar23 = *puVar25;
                puVar15 = (uint *)0x0;
                uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                         (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18;
              }
              else if (uVar23 == 2) {
                puVar15 = (uint *)0x0;
                uVar23 = ((ushort)*puVar25 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar25 >> 8);
              }
              else if (uVar23 == 1) {
                uVar23 = (uint)(byte)*puVar25;
                puVar15 = (uint *)0x0;
              }
              else {
                uVar10 = *puVar25;
                uVar19 = (8 - uVar23) * 8;
                uVar23 = puVar25[1] << (uVar19 & 0xff) | uVar10 << (uVar19 - 0x20 & 0xff) |
                         uVar10 >> ((8 - uVar23) * -8 + 0x20 & 0xff);
                uVar10 = uVar10 << (uVar19 & 0xff);
                uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                         (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18;
                puVar15 = (uint *)(uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                   (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18);
              }
            }
            else {
              puVar25 = (uint *)((int)puVar25 + (uVar23 - 8));
LAB_00015a1a:
              uVar23 = *puVar25;
              uVar19 = puVar25[1];
              puVar15 = (uint *)(uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                 (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18);
              uVar23 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8
                       | uVar19 >> 0x18;
            }
            bVar27 = (uint *)param_1[5] <= puVar15;
            if (puVar15 == (uint *)param_1[5]) {
              bVar27 = (uint)param_1[4] <= uVar23;
            }
            if (bVar27) goto LAB_00015c16;
            iVar22 = FUN_000153f4(param_1,uVar23);
            puVar15 = (uint *)0x0;
            if (iVar22 == 0) goto LAB_00015c16;
            FUN_0001821c(uVar16);
            bVar27 = 0xfffffffe < uVar26;
            uVar26 = uVar26 + 1;
            uVar17 = uVar17 + bVar27;
            bVar27 = *(uint *)(iVar21 + 0xc) <= uVar17;
            if (uVar17 == *(uint *)(iVar21 + 0xc)) {
              bVar27 = *(uint *)(iVar21 + 8) <= uVar26;
            }
          } while (!bVar27);
        }
        goto LAB_00015c06;
      }
    }
    else if (uVar16 < 0xa1) {
      if (uVar16 == 0x60) {
        uVar26 = uVar23 * 2;
        uVar16 = uVar17 * 2 + (uint)CARRY4(uVar23,uVar23);
        bVar27 = uVar17 <= uVar16;
        if (uVar16 == uVar17) {
          bVar27 = uVar23 <= uVar26;
        }
        if (bVar27) {
          iVar22 = uVar16 + CARRY4((uint)local_2c[0],uVar26);
          bVar27 = iVar22 == 0;
          if (iVar22 == 0) {
            bVar27 = (uint *)((int)local_2c[0] + uVar26) <= puVar15;
          }
          if (bVar27 && !CARRY4(uVar16,(uint)CARRY4((uint)local_2c[0],uVar26))) {
            puVar12 = (undefined4 *)FUN_00016e54();
            puVar25 = local_2c[0];
            puVar12[4] = 3;
            if ((local_2c[0] == (uint *)0x0 || (int)uVar23 < 1) ||
               (pvVar8 = malloc((uVar23 + 1) * 4), pvVar8 == (void *)0x0)) {
              uVar16 = 0;
              FUN_00016e5c(puVar12);
              iVar21 = param_1[8] + -1;
            }
            else {
              bVar27 = false;
              iVar21 = 0;
              iVar22 = 0;
              do {
                uVar2 = (ushort)*puVar25;
                iVar21 = iVar21 + 1;
                uVar16 = uVar2 & 0xff;
                uVar26 = (uint)(uVar2 >> 8);
                uVar17 = uVar16 << 8;
                uVar19 = uVar17 | uVar26;
                if ((uVar19 + 0x2800 & 0xffff) < 0x400) {
                  if (bVar27) {
                    bVar27 = false;
                  }
                  else {
                    bVar27 = true;
                    local_40._0_4_ = (uVar17 & 0x3ff | uVar26) * 0x400 + 0x10000;
                  }
                }
                else if ((uVar19 + 0x2400 & 0xffff) < 0x400) {
                  if (bVar27) {
                    uVar26 = uVar17 & 0x3ff | uVar26;
                    uVar16 = (uint)local_40 | uVar26;
                    iVar9 = iVar22 + 3;
                    *(char *)((int)pvVar8 + iVar22) = (char)((uint)local_40 >> 0x12) + -0x10;
                    *(char *)((int)pvVar8 + iVar22 + 1) =
                         (char)(((uint)local_40 & 0x3ffff) >> 0xc) + -0x80;
                    *(char *)((int)pvVar8 + iVar22 + 2) =
                         (char)(((uint)local_40 & 0xfff | uVar26) >> 6) + -0x80;
                    iVar22 = iVar22 + 4;
                    *(byte *)((int)pvVar8 + iVar9) = ((byte)uVar16 & 0x3f) + 0x80;
                    bVar27 = false;
                    local_40._0_4_ = uVar16;
                  }
                }
                else {
                  bVar4 = (byte)(*puVar25 >> 8);
                  if (uVar19 < 0x800) {
                    if (uVar19 < 0x80) {
                      *(byte *)((int)pvVar8 + iVar22) = bVar4;
                      iVar22 = iVar22 + 1;
                    }
                    else {
                      iVar9 = iVar22 + 1;
                      *(char *)((int)pvVar8 + iVar22) = (char)(uVar19 >> 6) + -0x40;
                      iVar22 = iVar22 + 2;
                      *(byte *)((int)pvVar8 + iVar9) = (bVar4 & 0x3f) + 0x80;
                    }
                  }
                  else {
                    *(char *)((int)pvVar8 + iVar22) = (char)(uVar16 >> 4) + -0x20;
                    *(char *)((int)pvVar8 + iVar22 + 1) =
                         (char)((uVar17 & 0xfff | uVar26) >> 6) + -0x80;
                    iVar9 = iVar22 + 2;
                    iVar22 = iVar22 + 3;
                    *(byte *)((int)pvVar8 + iVar9) = (bVar4 & 0x3f) + 0x80;
                  }
                }
                puVar25 = (uint *)((int)puVar25 + 2);
              } while (iVar21 < (int)uVar23);
              *(undefined1 *)((int)pvVar8 + iVar22) = 0;
              puVar12[4] = 3;
              pvVar13 = realloc(pvVar8,iVar22 + 1);
              puVar12[2] = iVar22;
              puVar12[3] = iVar22 >> 0x1f;
              if (pvVar13 != (void *)0x0) {
                pvVar8 = pvVar13;
              }
              *puVar12 = pvVar8;
              uVar16 = FUN_00018254(0,puVar12);
              iVar21 = param_1[8] + -1;
            }
            goto LAB_0001562c;
          }
        }
      }
      else if (uVar16 == 0x80) {
        iVar22 = uVar17 + CARRY4((uint)local_2c[0],uVar23) +
                 (uint)((byte *)0xfffffffe < (byte *)((int)local_2c[0] + uVar23));
        bVar27 = iVar22 == 0;
        if (iVar22 == 0) {
          bVar27 = (byte *)((int)local_2c[0] + uVar23) + 1 <= puVar15;
        }
        if (bVar27) {
          puVar25 = (uint *)FUN_00016e54();
          uVar16 = uVar23 + 1 & 0xff;
          if (8 < uVar16) goto LAB_00015ad6;
          puVar15 = local_2c[0];
          if (uVar16 == 8) goto LAB_00015ade;
          if (uVar16 == 4) {
            uVar26 = *local_2c[0];
            uVar26 = uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
                     uVar26 >> 0x18;
          }
          else if (uVar16 == 2) {
            uVar26 = ((ushort)*local_2c[0] & 0xff) << 8 | (uint)(ushort)((ushort)*local_2c[0] >> 8);
          }
          else {
            if (uVar16 != 1) {
              uVar17 = *local_2c[0];
              uVar26 = (8 - uVar16) * 8;
              uVar23 = local_2c[0][1] << (uVar26 & 0xff) | uVar17 << (uVar26 - 0x20 & 0xff) |
                       uVar17 >> ((8 - uVar16) * -8 + 0x20 & 0xff);
              uVar17 = uVar17 << (uVar26 & 0xff);
              uVar26 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                       | uVar23 >> 0x18;
              uVar23 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8
                       | uVar17 >> 0x18;
              goto LAB_000158dc;
            }
            uVar26 = (uint)(byte)*local_2c[0];
          }
          *puVar25 = uVar26;
          puVar25[1] = 0;
          goto LAB_000158ea;
        }
      }
    }
    else {
      if (uVar16 == 0xc0) goto LAB_00015924;
      if (uVar16 == 0xd0) goto LAB_000156ac;
    }
  }
LAB_00015628:
  uVar16 = 0;
LAB_0001562c:
  param_1[8] = iVar21;
  return uVar16;
LAB_00015c16:
  plist_free(uVar16,puVar15);
  uVar16 = 0;
LAB_00015c06:
  iVar21 = param_1[8] + -1;
  goto LAB_0001562c;
}
