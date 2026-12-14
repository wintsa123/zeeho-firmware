// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e18c3c、FUN_41e189b8、coprocessor_movefromRt、calloc、memset，使用字符串 "ifa_data_ptr <= (char *) &ifas[newlink + newa…"，并访问全局量 LAB_41e18ee2，按多分支选择处理路径。
// 名称：FUN_41e18ca8
// 地址：0x41e18ca8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e18ca8(undefined4 *param_1)

{
  short sVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  void *__n;
  undefined1 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined1 *puVar13;
  undefined1 *puVar15;
  undefined1 *puVar14;
  uint uVar16;
  undefined4 *puVar17;
  uint *puVar18;
  undefined4 uVar19;
  int iVar20;
  void *pvVar21;
  undefined4 uVar22;
  undefined4 *__ptr;
  void *pvVar23;
  uint uVar24;
  ushort *puVar25;
  int iVar26;
  bool bVar27;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_80 [3];
  void *local_74;
  int *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  uint uStack_64;
  void *local_60;
  void *local_5c;
  int *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  void *local_4c;
  int local_48;
  uint local_44;
  undefined4 local_3c;
  uint uStack_38;
  int local_34;
  undefined4 *local_30;
  uint uStack_2c;

  uStack_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar20 = 0;
  *param_1 = 0;
  local_3c = 0;
  local_30 = (undefined4 *)0x0;
  local_54 = param_1;
  uStack_2c = uStack_38;
  iVar4 = FUN_41e18c3c(&local_3c);
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_41e189b8(&local_3c,0x12);
  if (iVar4 < 0) {
LAB_41e18ee2:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar19 = 0xffffffff;
    uVar22 = *(undefined4 *)((undefined *)0x8 + iVar4);
    if (local_30 == (undefined4 *)0x0) goto LAB_41e18f0a;
    __ptr = local_30;
  }
  else {
    local_34 = local_34 + 1;
    iVar4 = FUN_41e189b8(&local_3c,0x16);
    __ptr = local_30;
    uVar24 = uStack_38;
    if (iVar4 < 0) goto LAB_41e18ee2;
    if (local_30 == (undefined4 *)0x0) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar22 = *(undefined4 *)((undefined *)0x8 + iVar4);
      uVar19 = 0;
      goto LAB_41e18f0a;
    }
    iVar4 = 0;
    iVar26 = 0;
    puVar17 = local_30;
    do {
      puVar8 = (uint *)puVar17[1];
      if (((puVar8 != (uint *)0x0) && (uVar6 = puVar17[2], 0xf < uVar6)) &&
         (uVar11 = *puVar8, uVar11 <= uVar6 && 0xf < uVar11)) {
        do {
          if ((puVar8[3] == uStack_38) && (puVar8[2] == puVar17[3])) {
            if ((int)((uint)*(ushort *)((int)puVar8 + 6) << 0x1b) < 0) goto LAB_41e18f72;
            sVar1 = (short)puVar8[1];
            if (sVar1 == 3) break;
            if (sVar1 == 0x10) {
              uVar16 = uVar11 - 0x20;
              for (puVar18 = puVar8 + 8;
                  ((3 < uVar16 && (uVar5 = (uint)(ushort)*puVar18, 3 < uVar5)) && (uVar5 <= uVar16))
                  ; puVar18 = (uint *)((int)puVar18 + uVar5)) {
                if (*(ushort *)((int)puVar18 + 2) == 7) {
                  iVar26 = iVar26 + 1;
                  iVar20 = iVar20 + -4 + uVar5;
                  goto LAB_41e18d5a;
                }
                uVar5 = uVar5 + 3 & 0xfffffffc;
                uVar16 = uVar16 - uVar5;
              }
              iVar26 = iVar26 + 1;
            }
            else if (sVar1 == 0x14) {
              iVar4 = iVar4 + 1;
            }
          }
LAB_41e18d5a:
          uVar11 = uVar11 + 3 & 0xfffffffc;
          uVar6 = uVar6 - uVar11;
          puVar8 = (uint *)((int)puVar8 + uVar11);
          if ((uVar6 < 0x10) || (uVar11 = *puVar8, uVar11 < 0x10 || uVar6 < uVar11)) break;
        } while( true );
      }
      puVar17 = (undefined4 *)*puVar17;
    } while (puVar17 != (undefined4 *)0x0);
    local_48 = iVar26;
    if (iVar26 + iVar4 == 0) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar22 = *(undefined4 *)((undefined *)0x8 + iVar4);
      uVar19 = 0;
    }
    else {
      iVar4 = (iVar26 + iVar4) * 0x9c;
      aiStack_80[2] = iVar4 + iVar20;
      local_4c = calloc(1,aiStack_80[2]);
      if (local_4c == (void *)0x0) {
        uVar19 = 0xffffffff;
      }
      else {
        aiStack_80[1] = local_48 * 4;
        iVar20 = -(aiStack_80[1] + 7U & 0xfffffff8);
        local_58 = (int *)((int)aiStack_80 + iVar20);
        local_5c = (void *)((int)local_4c + iVar4);
        local_50 = puVar17;
        memset((void *)((int)aiStack_80 + iVar20),0xff,aiStack_80[1]);
        local_44 = uVar24;
        local_6c = __ptr;
        do {
          puVar8 = (uint *)__ptr[1];
          if ((puVar8 != (uint *)0x0) && (uVar24 = __ptr[2], 0xf < uVar24)) {
            uVar6 = *puVar8;
            bVar27 = uVar24 == uVar6;
            if (uVar6 <= uVar24) {
              bVar27 = uVar6 == 0xf;
            }
            if ((uVar6 <= uVar24 && 0xe < uVar6) && !bVar27) {
LAB_41e18e32:
              if ((local_44 != puVar8[3]) || (puVar8[2] != __ptr[3])) goto LAB_41e18e02;
              sVar1 = (short)puVar8[1];
              if (sVar1 != 3) {
                if (sVar1 != 0x10) {
                  if (sVar1 == 0x14) {
                    uVar6 = uVar6 - 0x18;
                    puVar18 = puVar8 + 6;
                    if (local_48 < 1) goto LAB_41e18f68;
                    iVar4 = 0;
                    local_70 = local_58;
                    piVar10 = local_58;
                    while( true ) {
                      if (*piVar10 == -1) break;
                      if (puVar8[5] - 1 == *piVar10) {
                        pvVar21 = (void *)(iVar4 * 0x9c + (int)local_4c);
                        goto LAB_41e19104;
                      }
                      iVar4 = iVar4 + 1;
                      piVar10 = piVar10 + 1;
                      if (local_48 == iVar4) goto LAB_41e18f68;
                    }
                    *piVar10 = puVar8[5] - 1;
                    if (iVar4 == 0) {
                      pvVar21 = local_4c;
                    }
                    else {
                      pvVar21 = (void *)(iVar4 * 0x9c + (int)local_4c);
                      *(void **)((int)pvVar21 + -0x9c) = pvVar21;
                    }
LAB_41e19104:
                    pvVar23 = (void *)((local_48 + (int)local_50) * 0x9c + (int)local_4c);
                    *(undefined4 *)((int)pvVar23 + 8) = *(undefined4 *)((int)pvVar21 + 8);
                    if (0 < local_48 + (int)local_50) {
                      *(void **)((int)pvVar23 + -0x9c) = pvVar23;
                    }
                    local_50 = (undefined4 *)((int)local_50 + 1);
                    if (3 < uVar6) {
                      local_60 = (void *)((int)pvVar23 + 0x88);
                      local_74 = (void *)((int)pvVar23 + 0x66);
                      local_68 = __ptr;
                      uStack_64 = uVar24;
                      do {
                        uVar24 = (uint)(ushort)*puVar18;
                        if ((uVar24 < 4) || (uVar6 < uVar24)) break;
                        puVar7 = puVar18 + 1;
                        uVar11 = uVar24 - 4;
                        switch(*(ushort *)((int)puVar18 + 2)) {
                        case 1:
                          if (*(int *)((int)pvVar23 + 0xc) == 0) {
                            puVar25 = (ushort *)((int)pvVar23 + 0x1c);
                            *(ushort **)((int)pvVar23 + 0xc) = puVar25;
                          }
                          else {
                            puVar25 = (ushort *)((int)pvVar23 + 100);
                            *(ushort **)((int)pvVar23 + 0x14) = puVar25;
                          }
                          bVar3 = (byte)puVar8[4];
                          *puVar25 = (ushort)bVar3;
                          if (bVar3 == 2) {
                            if (uVar11 == 4) {
                              *(uint *)(puVar25 + 2) = puVar18[1];
                              uVar24 = (uint)(ushort)*puVar18;
                            }
                          }
                          else if (bVar3 == 10) {
                            if (uVar11 == 0x10) {
                              uVar16 = puVar18[4];
                              uVar24 = puVar18[2];
                              uVar11 = puVar18[3];
                              *(uint *)(puVar25 + 4) = *puVar7;
                              *(uint *)(puVar25 + 6) = uVar24;
                              *(uint *)(puVar25 + 8) = uVar11;
                              *(uint *)(puVar25 + 10) = uVar16;
                              if (((puVar18[1] & 0xc0ff) != 0x80fe) &&
                                 (((char)puVar18[1] != -1 ||
                                  ((*(byte *)((int)puVar18 + 5) & 0xf) != 2)))) goto LAB_41e191b0;
                              uVar24 = (uint)(ushort)*puVar18;
                              *(uint *)(puVar25 + 0xc) = puVar8[5];
                            }
                          }
                          else if (uVar11 < 0x25) {
                            memcpy(puVar25 + 1,puVar7,uVar11);
                            uVar24 = (uint)(ushort)*puVar18;
                          }
                          break;
                        case 2:
                          if (*(int *)((int)pvVar23 + 0xc) != 0) {
                            uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                            *(undefined4 *)((int)pvVar23 + 100) =
                                 *(undefined4 *)((int)pvVar23 + 0x1c);
                            *(undefined4 *)((int)pvVar23 + 0x68) =
                                 *(undefined4 *)((int)pvVar23 + 0x20);
                            *(undefined4 *)((int)pvVar23 + 0x6c) =
                                 *(undefined4 *)((int)pvVar23 + 0x24);
                            *(undefined4 *)((int)pvVar23 + 0x70) =
                                 *(undefined4 *)((int)pvVar23 + 0x28);
                            *(undefined4 *)((int)pvVar23 + 0x74) =
                                 *(undefined4 *)((int)pvVar23 + 0x2c);
                            *(undefined4 *)((int)pvVar23 + 0x78) =
                                 *(undefined4 *)((int)pvVar23 + 0x30);
                            *(undefined4 *)((int)pvVar23 + 0x7c) =
                                 *(undefined4 *)((int)pvVar23 + 0x34);
                            *(undefined4 *)((int)pvVar23 + 0x80) =
                                 *(undefined4 *)((int)pvVar23 + 0x38);
                            *(undefined4 *)((int)pvVar23 + 0x84) =
                                 *(undefined4 *)((int)pvVar23 + 0x3c);
                            *(int *)((int)pvVar23 + 0x14) = (int)pvVar23 + 100;
                            *(undefined4 *)((int)pvVar23 + 0x34) = 0;
                            *(undefined4 *)((int)pvVar23 + 0x38) = uVar19;
                            *(undefined4 *)((int)pvVar23 + 0x1c) = 0;
                            *(undefined4 *)((int)pvVar23 + 0x20) = uVar19;
                            *(undefined4 *)((int)pvVar23 + 0x24) =
                                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                            *(undefined4 *)((int)pvVar23 + 0x28) =
                                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                            *(undefined4 *)((int)pvVar23 + 0x2c) = 0;
                            *(undefined4 *)((int)pvVar23 + 0x30) = uVar19;
                            *(undefined4 *)((int)pvVar23 + 0x38) = 0;
                            *(undefined4 *)((int)pvVar23 + 0x3c) = uVar19;
                          }
                          *(int *)((int)pvVar23 + 0xc) = (int)pvVar23 + 0x1c;
                          bVar3 = (byte)puVar8[4];
                          *(ushort *)((int)pvVar23 + 0x1c) = (ushort)bVar3;
                          if (bVar3 == 2) {
                            if (uVar11 == 4) {
                              *(uint *)((int)pvVar23 + 0x20) = puVar18[1];
                            }
                          }
                          else if (bVar3 == 10) {
                            if (uVar11 == 0x10) {
                              uVar16 = puVar18[4];
                              uVar24 = puVar18[2];
                              uVar11 = puVar18[3];
                              *(uint *)((int)pvVar23 + 0x24) = *puVar7;
                              *(uint *)((int)pvVar23 + 0x28) = uVar24;
                              *(uint *)((int)pvVar23 + 0x2c) = uVar11;
                              *(uint *)((int)pvVar23 + 0x30) = uVar16;
                              if (((puVar18[1] & 0xc0ff) == 0x80fe) ||
                                 (((char)puVar18[1] == -1 &&
                                  ((*(byte *)((int)puVar18 + 5) & 0xf) == 2)))) {
                                uVar24 = (uint)(ushort)*puVar18;
                                *(uint *)((int)pvVar23 + 0x34) = puVar8[5];
                                break;
                              }
                            }
                          }
                          else if (uVar11 < 0x25) {
                            memcpy((void *)((int)pvVar23 + 0x1e),puVar7,uVar11);
                            uVar24 = (uint)(ushort)*puVar18;
                            break;
                          }
                          goto LAB_41e191b0;
                        case 3:
                          if (0x11 < uVar24 - 3) {
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          *(void **)((int)pvVar23 + 4) = local_60;
                          puVar13 = mempcpy(local_60,puVar7,uVar11);
                          *puVar13 = 0;
                          uVar24 = (uint)(ushort)*puVar18;
                          break;
                        case 4:
                          if (*(int *)((int)pvVar23 + 0x14) == 0) {
                            *(int *)((int)pvVar23 + 0x14) = (int)pvVar23 + 100;
                            bVar3 = (byte)puVar8[4];
                            *(ushort *)((int)pvVar23 + 100) = (ushort)bVar3;
                          }
                          else {
                            uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                            *(undefined4 *)((int)pvVar23 + 0x7c) = 0;
                            *(undefined4 *)((int)pvVar23 + 0x80) = uVar19;
                            *(undefined4 *)((int)pvVar23 + 100) = 0;
                            *(undefined4 *)((int)pvVar23 + 0x68) = uVar19;
                            *(undefined4 *)((int)pvVar23 + 0x6c) =
                                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                            *(undefined4 *)((int)pvVar23 + 0x70) =
                                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                            *(undefined4 **)((int)pvVar23 + 0x14) =
                                 (undefined4 *)((int)pvVar23 + 100);
                            *(undefined4 *)((int)pvVar23 + 0x74) = 0;
                            *(undefined4 *)((int)pvVar23 + 0x78) = uVar19;
                            *(undefined4 *)((int)pvVar23 + 0x80) = 0;
                            *(undefined4 *)((int)pvVar23 + 0x84) = uVar19;
                            bVar3 = (byte)puVar8[4];
                            *(ushort *)((int)pvVar23 + 100) = (ushort)bVar3;
                          }
                          if (bVar3 == 2) {
                            if (uVar11 == 4) {
                              *(uint *)((int)pvVar23 + 0x68) = puVar18[1];
                              uVar24 = (uint)(ushort)*puVar18;
                              break;
                            }
                          }
                          else if (bVar3 == 10) {
                            if (uVar11 == 0x10) {
                              uVar16 = puVar18[4];
                              uVar24 = puVar18[2];
                              uVar11 = puVar18[3];
                              *(uint *)((int)pvVar23 + 0x6c) = *puVar7;
                              *(uint *)((int)pvVar23 + 0x70) = uVar24;
                              *(uint *)((int)pvVar23 + 0x74) = uVar11;
                              *(uint *)((int)pvVar23 + 0x78) = uVar16;
                              if (((puVar18[1] & 0xc0ff) == 0x80fe) ||
                                 (((char)puVar18[1] == -1 &&
                                  ((*(byte *)((int)puVar18 + 5) & 0xf) == 2)))) {
                                uVar24 = (uint)(ushort)*puVar18;
                                *(uint *)((int)pvVar23 + 0x7c) = puVar8[5];
                                break;
                              }
                            }
                          }
                          else if (uVar11 < 0x25) {
                            memcpy(local_74,puVar7,uVar11);
                          }
LAB_41e191b0:
                          uVar24 = (uint)(ushort)*puVar18;
                        }
                        uVar24 = uVar24 + 3 & 0xfffffffc;
                        uVar6 = uVar6 - uVar24;
                        puVar18 = (uint *)((int)puVar18 + uVar24);
                      } while (3 < uVar6);
                      uVar24 = uStack_64;
                      __ptr = local_68;
                    }
                    if (*(int *)((int)pvVar23 + 4) == 0) {
                      iVar4 = 0;
                      piVar10 = local_70;
                      while( true ) {
                        if (*piVar10 == -1) break;
                        if (puVar8[5] - 1 == *piVar10) {
                          pvVar21 = (void *)(iVar4 * 0x9c + (int)local_4c);
                          goto LAB_41e194a4;
                        }
                        iVar4 = iVar4 + 1;
                        piVar10 = piVar10 + 1;
                        if (local_48 == iVar4) goto LAB_41e18f68;
                      }
                      *piVar10 = puVar8[5] - 1;
                      if (iVar4 == 0) {
                        pvVar21 = local_4c;
                      }
                      else {
                        pvVar21 = (void *)(iVar4 * 0x9c + (int)local_4c);
                        *(void **)((int)pvVar21 + -0x9c) = pvVar21;
                      }
LAB_41e194a4:
                      *(undefined4 *)((int)pvVar23 + 4) = *(undefined4 *)((int)pvVar21 + 4);
                    }
                    if ((*(short **)((int)pvVar23 + 0xc) != (short *)0x0) &&
                       (sVar1 = **(short **)((int)pvVar23 + 0xc), sVar1 != 0x11 && sVar1 != 0)) {
                      *(int *)((int)pvVar23 + 0x10) = (int)pvVar23 + 0x40;
                      if (sVar1 == 2) {
                        puVar13 = (undefined1 *)((int)pvVar23 + 0x44);
                        uVar6 = 0x20;
                      }
                      else {
                        if (sVar1 != 10) {
                          *(short *)((int)pvVar23 + 0x40) = sVar1;
                          goto LAB_41e18e02;
                        }
                        puVar13 = (undefined1 *)((int)pvVar23 + 0x48);
                        uVar6 = 0x80;
                      }
                      *(short *)((int)pvVar23 + 0x40) = sVar1;
                      uVar11 = (uint)*(byte *)((int)puVar8 + 0x11);
                      if (uVar6 <= *(byte *)((int)puVar8 + 0x11)) {
                        uVar11 = uVar6;
                      }
                      if (uVar11 >> 3 != 0) {
                        puVar9 = puVar13 + (uVar11 >> 3);
                        puVar15 = puVar13;
                        do {
                          puVar14 = puVar15 + 1;
                          *puVar15 = 0xff;
                          puVar13 = puVar9;
                          puVar15 = puVar14;
                        } while (puVar14 != puVar9);
                      }
                      if ((uVar11 & 7) != 0) {
                        *puVar13 = (char)(0xff << (8 - (uVar11 & 7) & 0xff));
                      }
                    }
                  }
                  goto LAB_41e18e02;
                }
                uVar6 = uVar6 - 0x20;
                puVar18 = puVar8 + 8;
                if (0 < local_48) {
                  iVar4 = 0;
                  piVar10 = local_58;
                  while( true ) {
                    if (*piVar10 == -1) break;
                    if (puVar8[5] - 1 == *piVar10) {
                      pvVar21 = (void *)(iVar4 * 0x9c + (int)local_4c);
                      goto LAB_41e18ea0;
                    }
                    iVar4 = iVar4 + 1;
                    piVar10 = piVar10 + 1;
                    if (local_48 == iVar4) goto LAB_41e18f68;
                  }
                  *piVar10 = puVar8[5] - 1;
                  if (iVar4 == 0) {
                    pvVar21 = local_4c;
                  }
                  else {
                    pvVar21 = (void *)(iVar4 * 0x9c + (int)local_4c);
                    *(void **)((int)pvVar21 + -0x9c) = pvVar21;
                  }
LAB_41e18ea0:
                  *(uint *)((int)pvVar21 + 8) = puVar8[6];
                  if (3 < uVar6) {
                    local_60 = (void *)((int)pvVar21 + 0x88);
                    pvVar23 = local_5c;
                    do {
                      uVar11 = (uint)(ushort)*puVar18;
                      if ((uVar11 < 4) || (uVar6 < uVar11)) break;
                      puVar7 = puVar18 + 1;
                      __n = (void *)(uVar11 - 4);
                      switch(*(ushort *)((int)puVar18 + 2)) {
                      case 1:
                        if (__n < (void *)0x25) {
                          *(undefined2 *)((int)pvVar21 + 0x1c) = 0x11;
                          local_5c = __n;
                          memcpy((void *)((int)pvVar21 + 0x28),puVar7,(size_t)__n);
                          uVar2 = *(undefined2 *)((int)puVar8 + 0x12);
                          uVar11 = (uint)(ushort)*puVar18;
                          *(uint *)((int)pvVar21 + 0x20) = puVar8[5];
                          *(char *)((int)pvVar21 + 0x27) = (char)local_5c;
                          *(undefined2 *)((int)pvVar21 + 0x24) = uVar2;
                          *(int *)((int)pvVar21 + 0xc) = (int)pvVar21 + 0x1c;
                        }
                        break;
                      case 2:
                        if (__n < (void *)0x25) {
                          *(undefined2 *)((int)pvVar21 + 100) = 0x11;
                          local_5c = __n;
                          memcpy((void *)((int)pvVar21 + 0x70),puVar7,(size_t)__n);
                          uVar2 = *(undefined2 *)((int)puVar8 + 0x12);
                          uVar11 = (uint)(ushort)*puVar18;
                          *(uint *)((int)pvVar21 + 0x68) = puVar8[5];
                          *(char *)((int)pvVar21 + 0x6f) = (char)local_5c;
                          *(undefined2 *)((int)pvVar21 + 0x6c) = uVar2;
                          *(int *)((int)pvVar21 + 0x14) = (int)pvVar21 + 100;
                        }
                        break;
                      case 3:
                        if (uVar11 - 3 < 0x12) {
                          *(void **)((int)pvVar21 + 4) = local_60;
                          puVar13 = mempcpy(local_60,puVar7,(size_t)__n);
                          *puVar13 = 0;
                          uVar11 = (uint)(ushort)*puVar18;
                        }
                        break;
                      case 7:
                        *(void **)((int)pvVar21 + 0x18) = pvVar23;
                        memcpy(pvVar23,puVar7,(size_t)__n);
                        uVar11 = (uint)(ushort)*puVar18;
                        pvVar23 = (void *)((int)pvVar23 + (int)__n);
                      }
                      uVar11 = uVar11 + 3 & 0xfffffffc;
                      uVar6 = uVar6 - uVar11;
                      puVar18 = (uint *)((int)puVar18 + uVar11);
                    } while (3 < uVar6);
                    local_5c = pvVar23;
                  }
                  goto LAB_41e18e02;
                }
LAB_41e18f68:
                __ptr = local_6c;
                free(local_4c);
LAB_41e18f72:
                iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                uVar19 = 0xfffffff5;
                uVar22 = *(undefined4 *)((undefined *)0x8 + iVar4);
                goto LAB_41e18efc;
              }
            }
          }
LAB_41e19048:
          __ptr = (undefined4 *)*__ptr;
        } while (__ptr != (undefined4 *)0x0);
        if ((void *)(aiStack_80[2] + (int)local_4c) < local_5c) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("ifa_data_ptr <= (char *) &ifas[newlink + newaddr] + ifa_data_size",
                        "../sysdeps/unix/sysv/linux/ifaddrs.c",0x321,"getifaddrs_internal");
        }
        if ((local_50 != (undefined4 *)0x0) && (local_48 != 0)) {
          pvVar21 = local_4c;
          piVar10 = local_58;
          do {
            piVar12 = piVar10 + 1;
            if (*piVar10 == -1) {
              *(void **)((int)pvVar21 + -0x9c) = (void *)(local_48 * 0x9c + (int)local_4c);
            }
            pvVar21 = (void *)((int)pvVar21 + 0x9c);
            piVar10 = piVar12;
          } while ((int *)(aiStack_80[1] + (int)local_58) != piVar12);
        }
        uVar19 = 0;
        *local_54 = local_4c;
        __ptr = local_6c;
      }
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar22 = *(undefined4 *)((undefined *)0x8 + iVar4);
    }
  }
LAB_41e18efc:
  do {
    pvVar21 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar21;
  } while (pvVar21 != (void *)0x0);
LAB_41e18f0a:
  *(undefined4 *)((undefined *)0x8 + iVar4) = uVar22;
  FUN_41d88d10(local_3c);
  return uVar19;
LAB_41e18e02:
  uVar6 = *puVar8 + 3 & 0xfffffffc;
  uVar24 = uVar24 - uVar6;
  puVar8 = (uint *)((int)puVar8 + uVar6);
  if ((uVar24 < 0x10) || (uVar6 = *puVar8, uVar24 < uVar6 || uVar6 < 0x10)) goto LAB_41e19048;
  goto LAB_41e18e32;
}
