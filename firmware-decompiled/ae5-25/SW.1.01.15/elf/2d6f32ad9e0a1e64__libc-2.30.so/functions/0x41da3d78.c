// 功能：内部函数：中止执行流程或报告断言失败；调用 block、NAN、coprocessor_movefromRt、ABS、FUN_41da2e84，使用字符串 "0.0001"，并访问全局量 LAB_41da3f5c，根据条件分支处理。
// 名称：FUN_41da3d78
// 地址：0x41da3d78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41da4440) */
/* WARNING: Removing unreachable block (ram,0x41da51c4) */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_41da3d78(_IO_FILE *param_1,wchar_t *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  _IO_FILE *p_Var6;
  size_t __n;
  size_t __n_00;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  uint uVar9;
  int iVar10;
  wchar_t *pwVar11;
  wchar_t wVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  uint *puVar16;
  int iVar17;
  int *piVar18;
  _IO_FILE *p_Var19;
  wchar_t *pwVar20;
  char *pcVar21;
  void *pvVar22;
  undefined *puVar23;
  wchar_t *pwVar24;
  code *pcVar25;
  int iVar26;
  byte *pbVar27;
  byte *pbVar28;
  int iVar29;
  _IO_FILE *p_Var30;
  wchar_t *pwVar31;
  byte *pbVar32;
  uint uVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  byte *pbVar37;
  byte *pbVar38;
  uint uVar39;
  int iVar40;
  byte *pbVar41;
  byte *pbVar42;
  uint uVar43;
  undefined1 *puVar44;
  int *piVar45;
  bool bVar46;
  bool bVar47;
  bool bVar48;
  bool bVar49;
  char cVar50;
  uint in_fpscr;
  uint uVar51;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar52;
  double dVar53;
  undefined8 uVar54;
  int aiStack_c0 [2];
  wchar_t wStack_b8;
  int local_b4;
  int local_b0;
  uint local_ac;
  byte *local_a8;
  byte *local_a4;
  undefined *local_a0;
  wchar_t *local_9c;
  _IO_FILE *local_98;
  byte *local_94;
  _IO_FILE *local_90;
  _IO_FILE *local_8c;
  char *local_88;
  byte *local_84;
  undefined *local_80;
  byte *local_7c;
  wchar_t *local_78;
  _IO_FILE *local_74;
  _IO_FILE *local_70;
  uint local_6c;
  byte *local_68;
  undefined4 *local_64;
  uint local_60;
  int aiStack_5c [4];
  int local_4c;
  wchar_t local_48;
  uint local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  int local_2c;

  bVar1 = *(byte *)((int)param_3 + 0xd);
  local_6c = (bVar1 & 7) >> 2;
  local_90 = (_IO_FILE *)(bVar1 & 1);
  local_60 = 0;
  local_4c = 0;
  if ((bVar1 & 1) == 0) {
    wVar12 = param_2[1];
    local_88 = *(char **)(wVar12 + L'$');
    local_74 = *(_IO_FILE **)(wVar12 + L'0');
    if (*(char *)(param_3 + 3) < '\0') {
      local_70 = *(_IO_FILE **)(wVar12 + L',');
      goto LAB_41da3f5c;
    }
LAB_41da3db4:
    local_8c = local_90;
    local_70 = local_90;
  }
  else {
    wVar12 = param_2[4];
    local_88 = *(char **)(wVar12 + L',');
    if (*local_88 == '\0') {
      local_88 = *(char **)(param_2[1] + L'$');
    }
    local_74 = *(_IO_FILE **)(wVar12 + L'Ð');
    if (local_74 == (_IO_FILE *)0x0) {
      local_74 = *(_IO_FILE **)(param_2[1] + L'0');
    }
    if (-1 < *(char *)(param_3 + 3)) {
LAB_41da3eee:
      local_90 = (_IO_FILE *)0x0;
      goto LAB_41da3db4;
    }
    local_70 = *(_IO_FILE **)(wVar12 + L'4');
LAB_41da3f5c:
    if (0xfd < (byte)((byte)local_70->_flags - 1)) goto LAB_41da3eee;
    if (local_6c == 0) {
      if ((bVar1 & 1) == 0) {
        local_8c = *(_IO_FILE **)(param_2[1] + L'(');
      }
      else {
        local_8c = *(_IO_FILE **)(param_2[4] + L'0');
      }
      if ((byte)local_8c->_flags == 0) {
        local_90 = (_IO_FILE *)0x0;
        local_70 = (_IO_FILE *)0x0;
      }
      else {
        local_90 = (_IO_FILE *)0xfffffffe;
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        local_90 = *(_IO_FILE **)(param_2[1] + L'4');
      }
      else {
        local_90 = *(_IO_FILE **)(param_2[4] + L'Ô');
      }
      if (local_90 == (_IO_FILE *)0x0) {
        local_70 = (_IO_FILE *)0x0;
      }
      local_8c = (_IO_FILE *)0x0;
    }
  }
  dVar52 = *(double *)*param_4;
  uVar33 = (uint)((ulonglong)dVar52 >> 0x20);
  local_78 = param_2;
  local_64 = param_3;
  if (NAN(dVar52)) {
    iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar17) + param_3[2] * 2) << 0x17) < 0)
    {
      piVar35 = (int *)&UNK_41e498f8;
      pbVar41 = &UNK_41e430a0;
    }
    else {
      piVar35 = (int *)&DAT_41e49908;
      pbVar41 = &DAT_41e42c50;
    }
LAB_41da3e0e:
    iVar17 = param_3[1];
    if (((ulonglong)dVar52 & 0x8000000000000000) != 0) goto LAB_41da3e16;
LAB_41da3f06:
    local_60 = uVar33 & 0x80000000;
    pbVar27 = (byte *)(uVar33 & 0x80000000);
    uVar9 = (uint)*(byte *)(param_3 + 3);
    if ((*(byte *)(param_3 + 3) & 0x50) == 0) {
      pbVar32 = (byte *)(iVar17 + -3);
    }
    else {
      pbVar32 = (byte *)(iVar17 + -4);
    }
    pbVar42 = (byte *)(uint)(0 < (int)pbVar32);
    if (((uint)pbVar42 & (uVar9 ^ 0x20) >> 5) != 0) goto LAB_41da438c;
LAB_41da3f2e:
    if ((int)(uVar9 << 0x19) < 0) {
      if (local_6c != 0) {
        pvVar22 = param_1->__pad2;
        if (pvVar22 != (void *)0x0) {
          puVar13 = *(undefined4 **)((int)pvVar22 + 0x10);
          if (puVar13 < *(undefined4 **)((int)pvVar22 + 0x14)) {
            *(undefined4 **)((int)pvVar22 + 0x10) = puVar13 + 1;
            *puVar13 = 0x2b;
            goto LAB_41da3e50;
          }
        }
        uVar14 = 0x2b;
        goto LAB_41da4400;
      }
      pcVar21 = param_1->_IO_write_ptr;
      if (param_1->_IO_write_end <= pcVar21) {
        iVar17 = 0x2b;
        goto LAB_41da4f3c;
      }
      param_1->_IO_write_ptr = pcVar21 + 1;
      *pcVar21 = '+';
    }
    else {
      if (-1 < (int)(uVar9 << 0x1b)) goto LAB_41da3e52;
      if (local_6c != 0) {
        pvVar22 = param_1->__pad2;
        if (pvVar22 != (void *)0x0) {
          puVar13 = *(undefined4 **)((int)pvVar22 + 0x10);
          if (puVar13 < *(undefined4 **)((int)pvVar22 + 0x14)) {
            *(undefined4 **)((int)pvVar22 + 0x10) = puVar13 + 1;
            *puVar13 = 0x20;
            goto LAB_41da3e50;
          }
        }
        uVar14 = 0x20;
        goto LAB_41da4400;
      }
      pcVar21 = param_1->_IO_write_ptr;
      if (param_1->_IO_write_end <= pcVar21) {
        iVar17 = 0x20;
        goto LAB_41da4f3c;
      }
      param_1->_IO_write_ptr = pcVar21 + 1;
      *pcVar21 = ' ';
    }
  }
  else {
    dVar53 = ABS(dVar52);
    uVar9 = in_fpscr & 0xfffffff | (uint)(dVar53 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar53 == 1.79769313486232e+308) << 0x1e;
    uVar51 = uVar9 | (uint)NAN(dVar53) << 0x1c;
    bVar1 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar51 >> 0x1c) & 1)) {
      local_3c = FUN_41da2e84(aiStack_5c,2,&local_44,&local_60);
      uVar33 = local_44;
      local_34 = 0;
      uVar9 = ((int)(((local_44 ^ (int)local_44 >> 0x1f) - ((int)local_44 >> 0x1f)) + 0x1f) >> 5) *
              4 + 0x17U & 0xfffffff8;
      iVar17 = uVar9 * -3;
      puVar44 = (undefined1 *)((int)aiStack_c0 + iVar17);
      piVar35 = (int *)((int)aiStack_c0 + (8 - uVar9));
      iVar29 = local_3c * 0x20 + -0x34;
      local_40 = piVar35;
      local_30 = (int *)((int)aiStack_c0 + uVar9 * -2 + 8);
      local_38 = (int *)((int)aiStack_c0 + iVar17 + 8);
      if (2 < (int)local_44) {
        uVar43 = local_44 + iVar29;
        uVar39 = uVar43 & 0x1f;
        uVar9 = (int)uVar43 >> 0x20;
        if (uVar39 == 0) {
          if (local_3c < 1) {
            iVar26 = (int)(uVar43 + 0x1f & uVar9) >> 5;
            iVar29 = local_3c + iVar26;
          }
          else {
            iVar26 = (int)(uVar43 + 0x1f & uVar9) >> 5;
            iVar29 = local_3c + iVar26;
            piVar18 = piVar35 + iVar29;
            piVar15 = aiStack_5c + local_3c + 0x3fffffff;
            do {
              piVar18 = piVar18 + -1;
              *piVar18 = *piVar15;
              piVar15 = piVar15 + -1;
            } while (piVar35 + iVar26 != piVar18);
          }
          local_3c = iVar29;
        }
        else {
          if (-1 < (int)-uVar43) {
            uVar39 = -(-uVar43 & 0x1f);
          }
          cVar50 = -(char)((int)uVar43 >> 0x1f);
          uVar33 = uVar43 & ~uVar9;
          if (cVar50 != '\0') {
            uVar33 = uVar43 + 0x1f;
          }
          iVar10 = FUN_41da2000(piVar35 + ((int)uVar33 >> 5),aiStack_5c,local_3c,uVar39);
          uVar43 = local_44 + iVar29;
          uVar33 = uVar43 + 0x1f & (int)uVar43 >> 0x20;
          if (cVar50 == '\0') {
            uVar33 = uVar43;
          }
          iVar26 = (int)uVar33 >> 5;
          iVar29 = local_3c + iVar26;
          uVar33 = local_44;
          local_3c = iVar29;
          if (iVar10 != 0) {
            local_40[iVar29] = iVar10;
            local_3c = iVar29 + 1;
          }
        }
        if (0x1f < (int)uVar43) {
          iVar29 = 0;
          piVar35 = local_40 + -1;
          do {
            iVar29 = iVar29 + 1;
            piVar35 = piVar35 + 1;
            *piVar35 = 0;
          } while (iVar29 < iVar26);
        }
        uVar9 = 0;
        iVar10 = 0;
        puVar23 = &UNK_41e3e5d0;
        uVar39 = 8;
        iVar29 = local_34;
        do {
          piVar18 = local_38;
          bVar48 = (int)uVar33 < *(int *)(puVar23 + -8) + iVar10 + -1;
          uVar33 = local_44;
          piVar35 = local_40;
          iVar26 = local_3c;
          iVar5 = local_34;
          if (bVar48) goto joined_r0x41da44d0;
          if (iVar29 == 0) {
            local_2c = *(int *)(puVar23 + -0xc);
            memcpy(local_30,&DAT_41e3e5f0 + *(int *)(puVar23 + -0x10) * 4,local_2c << 2);
LAB_41da44bc:
            bVar48 = local_3c == local_2c;
            if (local_2c < local_3c) goto LAB_41da451a;
LAB_41da44c2:
            iVar29 = local_34;
            uVar33 = local_44;
            piVar35 = local_40;
            iVar26 = local_3c;
            iVar5 = local_34;
            if (bVar48) {
              iVar40 = FUN_41da15b8(local_40,local_30,local_2c);
              iVar29 = local_34;
              uVar33 = local_44;
              piVar35 = local_40;
              iVar26 = local_3c;
              iVar5 = local_34;
              if (-1 < iVar40) goto LAB_41da451a;
            }
          }
          else {
            iVar26 = *(int *)(puVar23 + -0x10);
            *(int *)((int)aiStack_c0 + iVar17) = *(int *)(puVar23 + -0xc) + -2;
            iVar29 = FUN_41da24e8(local_30,piVar18,iVar29,&DAT_41e3e5f0 + (iVar26 + 2) * 4);
            if (iVar29 == 0) {
              local_2c = local_34 + *(int *)(puVar23 + -0xc) + -3;
              goto LAB_41da44bc;
            }
            local_2c = local_34 + *(int *)(puVar23 + -0xc) + -2;
            bVar48 = local_3c == local_2c;
            if (local_3c <= local_2c) goto LAB_41da44c2;
LAB_41da451a:
            local_34 = local_2c;
            memcpy(local_38,local_30,local_2c << 2);
            uVar9 = uVar9 | 1 << (uVar39 & 0xff);
            iVar10 = (local_34 * 0x20 - LZCOUNT(local_38[local_34 + 0x3fffffff])) + -0x41;
            iVar29 = local_34;
            uVar33 = local_44;
            piVar35 = local_40;
            iVar26 = local_3c;
            iVar5 = local_34;
          }
joined_r0x41da44d0:
          local_3c = iVar26;
          local_40 = piVar35;
          local_34 = iVar5;
          if (uVar39 == 0) goto LAB_41da455a;
          uVar39 = uVar39 - 1;
          puVar23 = puVar23 + -0x10;
          local_44 = uVar33;
        } while( true );
      }
      if ((int)local_44 < 0) {
        iVar29 = FUN_41da2000(piVar35,aiStack_5c,local_3c,iVar29);
        uVar9 = 8;
        local_7c = &DAT_41e3e5f0;
        puVar13 = &DAT_41e3e540;
        local_68 = (byte *)0x0;
        local_80 = &DAT_41e3e5f0;
        local_40[local_3c] = iVar29;
        local_4c = 1;
        uVar33 = -local_44;
        local_44 = uVar33;
        local_3c = local_3c + 1;
        do {
          iVar29 = local_3c;
          pbVar41 = local_7c;
          puVar23 = local_80;
          if ((int)puVar13[0x23] <= (int)uVar33) {
            iVar26 = puVar13[0x21] + -2;
            iVar10 = puVar13[0x20];
            if (local_3c < iVar26) {
              *(int *)((int)aiStack_c0 + iVar17) = local_3c;
              iVar29 = FUN_41da24e8(local_30,puVar23 + (iVar10 + 2) * 4,iVar26,local_40);
            }
            else {
              *(int *)((int)aiStack_c0 + iVar17) = iVar26;
              iVar29 = FUN_41da24e8(local_30,local_40,iVar29,pbVar41 + (iVar10 + 2) * 4);
            }
            if (iVar29 == 0) {
              local_2c = puVar13[0x21] + local_3c + -3;
            }
            else {
              local_2c = puVar13[0x21] + local_3c + -2;
            }
            puVar16 = (uint *)(local_30 + local_2c + 0x3fffffff);
            uVar39 = LZCOUNT(local_30[local_2c + 0x3fffffff]);
            iVar29 = ((local_2c - local_3c) * 0x20 - uVar39) + 0x1f;
            if (local_44 + 3 == iVar29) {
              if (uVar39 < 0x1d) {
                aiStack_5c[3] = 10 << (0x1c - uVar39 & 0xff);
                aiStack_5c[2] = 0;
                if ((int)(local_44 + 2) < iVar29) goto LAB_41da4ec6;
              }
              else {
                aiStack_5c[2] = 0xa0000000;
                aiStack_5c[3] = 0;
                FUN_41da2000(aiStack_5c + 2,aiStack_5c + 2,2,0x20 - uVar39);
                if ((int)(local_44 + 2) < iVar29) {
                  uVar33 = local_44;
                  if (local_44 + 3 != iVar29) goto LAB_41da4d40;
                  puVar16 = (uint *)(local_30 + local_2c + 0x3fffffff);
LAB_41da4ec6:
                  if (((uint)aiStack_5c[3] <= *puVar16) &&
                     ((uVar33 = local_44, *puVar16 != aiStack_5c[3] ||
                      ((uint)aiStack_5c[2] <= (uint)local_30[local_2c + 0x3ffffffe]))))
                  goto LAB_41da4d40;
                }
              }
LAB_41da4dc4:
              local_44 = local_44 - iVar29;
              iVar29 = *local_30;
              if ((int)local_44 < 0) {
                uVar39 = uVar39 - local_44;
              }
              local_68 = (byte *)((uint)local_68 | 1 << (uVar9 & 0xff));
              piVar35 = local_30;
              if (iVar29 == 0) {
                iVar29 = 0;
                do {
                  iVar26 = iVar29;
                  piVar35 = piVar35 + 1;
                  iVar10 = *piVar35;
                  iVar29 = iVar26 + 1;
                } while (iVar10 == 0);
                if (uVar39 == 0x1f) {
                  local_3c = local_2c - iVar29;
                  goto LAB_41da502e;
                }
                bVar2 = (byte)iVar10;
                bVar3 = (byte)((uint)iVar10 >> 8);
                bVar4 = (byte)((uint)iVar10 >> 0x10);
                bVar1 = (byte)((uint)iVar10 >> 0x18);
                if ((int)(0x1f - uVar39) <=
                    LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                             bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                           bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                         bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                            (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                             bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                           bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                         bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                            (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                             bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                           bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                         bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                            (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                             bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                           bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                         bVar1 >> 6 & 1) << 1 | bVar1 >> 7))) {
                  iVar10 = local_2c - iVar29;
                  goto LAB_41da5388;
                }
                FUN_41da2044(local_40,local_30 + iVar26,local_2c - iVar26);
                uVar33 = local_44;
                local_3c = local_2c - iVar26;
              }
              else if (uVar39 == 0x1f) {
                iVar29 = 0;
                local_3c = local_2c;
LAB_41da502e:
                if (0 < local_3c) {
                  iVar10 = 0;
                  piVar35 = local_40 + -1;
                  piVar18 = local_30 + iVar29;
                  do {
                    iVar10 = iVar10 + 1;
                    piVar35 = piVar35 + 1;
                    *piVar35 = *piVar18;
                    local_3c = local_2c - iVar29;
                    piVar18 = piVar18 + 1;
                  } while (iVar10 < local_3c);
                }
                uVar33 = local_44;
              }
              else {
                bVar2 = (byte)iVar29;
                bVar3 = (byte)((uint)iVar29 >> 8);
                bVar4 = (byte)((uint)iVar29 >> 0x10);
                bVar1 = (byte)((uint)iVar29 >> 0x18);
                if (LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                             bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                           bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                         bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                            (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                             bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                           bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                         bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                            (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                             bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                           bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                         bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                            (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                             bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                           bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                         bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) < (int)(0x1f - uVar39))
                {
                  iVar29 = FUN_41da2000(local_40,local_30,local_2c,uVar39 + 1);
                  local_40[local_2c] = iVar29;
                  uVar33 = local_44;
                  local_3c = local_2c + 1;
                }
                else {
                  iVar29 = 0;
                  iVar10 = local_2c;
LAB_41da5388:
                  FUN_41da2044(local_40,piVar35,iVar10);
                  uVar33 = local_44;
                  local_3c = local_2c - iVar29;
                }
              }
            }
            else {
              uVar33 = local_44;
              if (iVar29 <= (int)(local_44 + 2)) goto LAB_41da4dc4;
            }
          }
LAB_41da4d40:
          uVar9 = uVar9 - 1;
          if (uVar9 == 0) {
            if (0 < (int)uVar33) {
              FUN_41da2738(local_30,local_40,local_3c,10);
              local_2c = local_3c;
              iVar29 = *local_30;
              bVar2 = (byte)iVar29;
              bVar3 = (byte)((uint)iVar29 >> 8);
              bVar4 = (byte)((uint)iVar29 >> 0x10);
              bVar1 = (byte)((uint)iVar29 >> 0x18);
              uVar33 = local_44;
              if (3 < (int)local_44) {
                uVar33 = 4;
              }
              if (LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) < (int)uVar33) {
                iVar29 = FUN_41da2000(local_40,local_30,local_3c,0x20 - uVar33);
                if (iVar29 != 0) {
                  local_40[local_2c] = iVar29;
                  local_2c = local_2c + 1;
                }
              }
              else {
                FUN_41da2044(local_40);
              }
              local_3c = local_2c;
              local_68 = (byte *)((uint)local_68 | 1);
            }
            break;
          }
          puVar13 = puVar13 + -4;
        } while (0 < (int)uVar33);
        local_44 = (uint)local_68;
      }
      else {
        iVar29 = FUN_41da2000(piVar35,aiStack_5c,local_3c,local_44 + iVar29);
        local_40[local_3c] = iVar29;
        local_44 = 0;
        local_3c = local_3c + 1;
      }
      goto LAB_41da403c;
    }
    iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (-1 < (int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar17) + param_3[2] * 2) << 0x17)
       ) {
      piVar35 = &DAT_41e49928;
      pbVar41 = &DAT_41e42c44;
      goto LAB_41da3e0e;
    }
    iVar17 = param_3[1];
    piVar35 = (int *)&UNK_41e49918;
    pbVar41 = &UNK_41e430a4;
    if (((ulonglong)dVar52 & 0x8000000000000000) == 0) goto LAB_41da3f06;
LAB_41da3e16:
    local_60 = uVar33 & 0x80000000;
    pbVar32 = (byte *)(iVar17 + -4);
    pbVar42 = (byte *)(uint)(0 < (int)pbVar32);
    if (((uint)pbVar42 & (*(byte *)(param_3 + 3) ^ 0x20) >> 5) == 0) {
      pbVar27 = (byte *)0x0;
    }
    else {
LAB_41da438c:
      pbVar27 = pbVar32;
      local_60 = uVar33 & 0x80000000;
      if (local_6c == 0) {
        pbVar32 = (byte *)_IO_padn(param_1,0x20,(__ssize_t)pbVar27);
      }
      else {
        pbVar32 = (byte *)FUN_41dba900();
      }
      if (pbVar32 != pbVar27) {
        return (byte *)0xffffffff;
      }
      pbVar32 = pbVar27;
      if (local_60 == 0) {
        pbVar42 = (byte *)0x1;
        uVar9 = (uint)*(byte *)(local_64 + 3);
        goto LAB_41da3f2e;
      }
      pbVar42 = (byte *)0x1;
    }
    if (local_6c == 0) {
      pcVar21 = param_1->_IO_write_ptr;
      if (pcVar21 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = pcVar21 + 1;
        *pcVar21 = '-';
        goto LAB_41da3e50;
      }
      iVar17 = 0x2d;
LAB_41da4f3c:
      iVar17 = __overflow(param_1,iVar17);
    }
    else {
      pvVar22 = param_1->__pad2;
      if (pvVar22 != (void *)0x0) {
        puVar13 = *(undefined4 **)((int)pvVar22 + 0x10);
        if (puVar13 < *(undefined4 **)((int)pvVar22 + 0x14)) {
          *(undefined4 **)((int)pvVar22 + 0x10) = puVar13 + 1;
          *puVar13 = 0x2d;
          goto LAB_41da3e50;
        }
      }
      uVar14 = 0x2d;
LAB_41da4400:
      iVar17 = __woverflow(param_1,uVar14);
    }
    if (iVar17 == -1) {
      return (byte *)0xffffffff;
    }
  }
LAB_41da3e50:
  pbVar27 = pbVar27 + 1;
LAB_41da3e52:
  if (local_6c == 0) {
    pbVar37 = pbVar41;
    do {
      pbVar28 = (byte *)param_1->_IO_write_ptr;
      pbVar38 = pbVar37 + 1;
      bVar1 = *pbVar37;
      if (pbVar28 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = (char *)(pbVar28 + 1);
        *pbVar28 = bVar1;
      }
      else {
        local_68 = pbVar42;
        iVar17 = __overflow(param_1,(uint)bVar1);
        pbVar42 = local_68;
        if (iVar17 == -1) {
          return (byte *)0xffffffff;
        }
      }
      pbVar28 = pbVar27 + ((int)pbVar38 - (int)pbVar41);
      pbVar37 = pbVar38;
    } while (pbVar38 != pbVar41 + 3);
    if (((uint)pbVar42 & (uint)(*(byte *)(local_64 + 3) >> 5)) == 0) {
      return pbVar28;
    }
    pbVar41 = (byte *)_IO_padn(param_1,0x20,(__ssize_t)pbVar32);
  }
  else {
    pbVar28 = pbVar27;
    piVar18 = piVar35;
    do {
      pvVar22 = param_1->__pad2;
      piVar15 = piVar18 + 1;
      iVar17 = *piVar18;
      if ((pvVar22 == (void *)0x0) ||
         (piVar18 = *(int **)((int)pvVar22 + 0x10), *(int **)((int)pvVar22 + 0x14) <= piVar18)) {
        iVar17 = __woverflow(param_1);
      }
      else {
        *(int **)((int)pvVar22 + 0x10) = piVar18 + 1;
        *piVar18 = iVar17;
      }
      if (iVar17 == -1) {
        return (byte *)0xffffffff;
      }
      pbVar28 = pbVar28 + 1;
      piVar18 = piVar15;
    } while (piVar15 != piVar35 + 3);
    if (((uint)pbVar42 & (uint)(*(byte *)(local_64 + 3) >> 5)) == 0) {
      return pbVar28;
    }
    pbVar41 = (byte *)FUN_41dba900(param_1,0x20,pbVar32);
  }
  if (pbVar41 == pbVar32) {
    return pbVar41 + (int)pbVar28;
  }
  return (byte *)0xffffffff;
LAB_41da455a:
  local_44 = uVar9;
  if (0 < iVar29) {
    iVar10 = *local_38;
    piVar18 = local_38;
    if (iVar10 == 0) {
      piVar45 = piVar35 + -1;
      iVar34 = 0;
      iVar36 = 0;
      piVar15 = piVar45;
      do {
        piVar15 = piVar15 + 1;
        iVar10 = *piVar15;
        if (iVar10 != 0) {
          iVar40 = LZCOUNT(local_38[iVar29 + 0x3fffffff]);
          if (iVar40 == 0) {
            if (iVar34 != 0) goto LAB_41da45bc;
            goto LAB_41da403c;
          }
          bVar2 = (byte)iVar10;
          bVar3 = (byte)((uint)iVar10 >> 8);
          bVar4 = (byte)((uint)iVar10 >> 0x10);
          bVar1 = (byte)((uint)iVar10 >> 0x18);
          uVar33 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                            bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                          bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                        bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                           (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                            bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                          bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                        bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
          goto LAB_41da5138;
        }
        piVar18 = piVar18 + 1;
        iVar10 = *piVar18;
        iVar34 = iVar34 + 1;
        iVar36 = iVar36 + 4;
      } while (iVar10 == 0);
      iVar40 = LZCOUNT(local_38[iVar29 + 0x3fffffff]);
      piVar15 = (int *)((int)piVar35 + iVar36);
      if (iVar40 != 0) goto LAB_41da511e;
LAB_41da45bc:
      local_34 = iVar29 - iVar34;
      if (0 < local_34) {
        piVar18 = local_38 + -1;
        iVar29 = 0;
        piVar15 = local_38 + iVar34;
        do {
          iVar29 = iVar29 + 1;
          piVar18 = piVar18 + 1;
          *piVar18 = *piVar15;
          local_34 = iVar5 - iVar34;
          piVar15 = piVar15 + 1;
        } while (iVar29 < local_34);
      }
      iVar10 = iVar26 - iVar34;
      if (0 < iVar10) {
        iVar29 = 0;
        piVar35 = piVar35 + iVar34;
        do {
          iVar29 = iVar29 + 1;
          piVar45 = piVar45 + 1;
          *piVar45 = *piVar35;
          iVar10 = iVar26 - iVar34;
          piVar35 = piVar35 + 1;
        } while (iVar29 < iVar10);
      }
LAB_41da4602:
      local_3c = iVar10;
    }
    else {
      iVar40 = LZCOUNT(local_38[iVar29 + 0x3fffffff]);
      if (iVar40 != 0) {
        iVar34 = 0;
        iVar36 = 0;
        piVar15 = piVar35;
LAB_41da511e:
        iVar26 = *piVar15;
        bVar2 = (byte)iVar10;
        bVar3 = (byte)((uint)iVar10 >> 8);
        bVar4 = (byte)((uint)iVar10 >> 0x10);
        bVar1 = (byte)((uint)iVar10 >> 0x18);
        uVar33 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        if (iVar26 != 0) {
          bVar2 = (byte)iVar26;
          bVar3 = (byte)((uint)iVar26 >> 8);
          bVar4 = (byte)((uint)iVar26 >> 0x10);
          bVar1 = (byte)((uint)iVar26 >> 0x18);
          uVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
          if (uVar9 <= uVar33) {
            uVar33 = uVar9;
          }
        }
LAB_41da5138:
        iVar26 = 0x20 - iVar40;
        if (iVar34 == 0) {
          if ((int)uVar33 < iVar26) {
            FUN_41da2000(local_38,local_38,iVar29,iVar40);
            iVar29 = FUN_41da2000(local_40,local_40,local_3c,iVar40);
            if (iVar29 != 0) {
              local_40[local_3c] = iVar29;
              local_3c = local_3c + 1;
            }
            goto LAB_41da403c;
          }
        }
        else if ((int)uVar33 < iVar26) {
          iVar10 = iVar34 + -1;
          FUN_41da2044(local_38,local_38 + iVar34 + 0x3fffffff,iVar29 - iVar10,iVar26);
          local_34 = local_34 - iVar34;
          FUN_41da2044(local_40,local_40 + iVar34 + 0x3fffffff,local_3c - iVar10,iVar26);
          iVar10 = local_3c - iVar10;
          if (local_40[iVar10 + 0x3fffffff] == 0) {
            iVar10 = local_3c - iVar34;
          }
          goto LAB_41da4602;
        }
        FUN_41da2044(local_38,piVar18,iVar29 - iVar34,iVar26);
        local_34 = local_34 - (iVar34 + 1);
        FUN_41da2044(local_40,(int)local_40 + iVar36,local_3c - iVar34,iVar26);
        iVar29 = local_3c - iVar34;
        if (local_40[iVar29 + 0x3fffffff] == 0) {
          iVar29 = local_3c - (iVar34 + 1);
        }
        local_3c = iVar29;
      }
    }
  }
LAB_41da403c:
  local_b4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_48 = local_64[2];
  local_b0 = local_64[1];
  local_ac = (uint)*(byte *)(*(int *)((undefined *)0xc + local_b4) + local_48 * 4);
  if (local_ac == 0x65) {
    pbVar41 = (byte *)0x1;
    local_94 = (byte *)0x1;
    local_68 = (byte *)*local_64;
    if ((int)local_68 < 0) {
      local_84 = (byte *)0xe;
      local_68 = (byte *)0x6;
    }
    else {
      local_84 = local_68 + 8;
    }
    local_7c = local_68;
    local_a8 = (byte *)0x7fffffff;
  }
  else if (local_ac == 0x66) {
    local_68 = (byte *)*local_64;
    if ((int)local_68 < 0) {
      local_68 = (byte *)0x6;
    }
    local_48 = L'f';
    if (local_4c == 0) {
      pbVar41 = (byte *)0x1;
      local_7c = local_68;
      local_a8 = (byte *)0x7fffffff;
      local_94 = (byte *)(local_44 + 1);
      local_84 = local_68 + local_44 + 2;
    }
    else {
      local_84 = local_68 + 2;
      pbVar41 = (byte *)0x1;
      local_94 = (byte *)0x1;
      local_7c = local_68;
      local_a8 = (byte *)0x7fffffff;
    }
  }
  else {
    local_a8 = (byte *)*local_64;
    if ((int)local_a8 < 0) {
      local_a8 = (byte *)0x6;
    }
    else if (local_a8 == (byte *)0x0) {
      local_a8 = (byte *)0x1;
    }
    if (local_4c == 0) {
      if ((int)local_44 < (int)local_a8) {
        local_94 = (byte *)(local_44 + 1);
        local_68 = local_a8 + -(int)local_94;
        goto LAB_41da4ca2;
      }
LAB_41da408c:
      local_84 = local_a8 + 7;
      local_48 = local_48 + L'\xfffffffe';
      local_68 = local_a8 + -1;
      local_94 = (byte *)0x1;
    }
    else {
      if (4 < (int)local_44) goto LAB_41da408c;
      local_68 = local_a8;
      local_94 = (byte *)0x0;
LAB_41da4ca2:
      local_48 = L'f';
      local_84 = local_a8 + 5;
    }
    pbVar41 = (byte *)(*(byte *)(local_64 + 3) & 8);
    if ((*(byte *)(local_64 + 3) & 8) == 0) {
      local_7c = pbVar41;
    }
    else {
      pbVar41 = (byte *)0x0;
      local_7c = local_68;
    }
  }
  pbVar27 = local_68;
  if (local_70 == (_IO_FILE *)0x0) {
    local_98 = local_70;
  }
  else {
    if ((byte)((byte)local_70->_flags - 1) < 0xfe) {
      local_98 = (_IO_FILE *)FUN_41da3d48(local_94);
    }
    else {
      local_98 = (_IO_FILE *)0x0;
    }
    local_84 = local_84 + 1 + (int)local_98;
  }
  if ((byte *)0x3ffffffc < local_84 || local_84 < pbVar27) {
    *(undefined4 *)((undefined *)0x8 + local_b4) = 0x22;
    return (byte *)0xffffffff;
  }
  uVar33 = (int)(local_84 + 2) * 4;
  iVar29 = __libc_alloca_cutoff(uVar33);
  puVar23 = (undefined *)(uint)(iVar29 != 0);
  if (uVar33 < 0x1001) {
    puVar23 = (undefined *)0x1;
  }
  if (puVar23 == (undefined *)0x0) {
    local_80 = puVar23;
    local_9c = malloc(uVar33);
    if (local_9c == (wchar_t *)0x0) {
      return (byte *)0xffffffff;
    }
    local_a0 = local_80;
  }
  else {
    local_a0 = (undefined *)0x1;
    iVar29 = -(uVar33 + 7 & 0xfffffff8);
    puVar44 = (undefined1 *)((int)aiStack_c0 + iVar29 + iVar17);
    local_9c = (wchar_t *)((int)aiStack_c0 + iVar29 + iVar17 + 8);
  }
  p_Var30 = local_74;
  pbVar27 = local_94;
  pwVar20 = local_9c;
  pwVar11 = local_9c + 2;
  if ((local_4c == 0) || (local_48 != L'f')) {
    if ((int)local_94 < 1) {
      local_a4 = (byte *)0x0;
      pwVar8 = pwVar11;
    }
    else {
      pbVar41 = (byte *)0x0;
      pwVar20 = pwVar11;
      do {
        pbVar41 = pbVar41 + 1;
        wVar12 = FUN_41da3b08(aiStack_5c + 4);
        *pwVar20 = wVar12;
        pwVar20 = pwVar20 + 1;
      } while (pbVar27 != pbVar41);
      pwVar8 = pwVar11 + (int)local_94;
      local_a4 = pbVar41;
    }
    uVar33 = (*(byte *)(local_64 + 3) & 0xf) >> 3;
    if (0 < (int)local_7c) {
      uVar33 = 1;
    }
    if (uVar33 != 0) {
LAB_41da417c:
      pbVar41 = (byte *)0x1;
      *pwVar8 = (wchar_t)local_74;
      pwVar8 = pwVar8 + 1;
      goto LAB_41da4186;
    }
    if (0 < (int)local_68) {
      if (local_3c < 2) {
        pbVar41 = (byte *)0x1;
        if (*local_40 == 0) goto LAB_41da4186;
      }
      goto LAB_41da417c;
    }
    pbVar27 = (byte *)0x0;
    local_80 = (undefined *)0x0;
  }
  else {
    pwVar8 = local_9c + 4;
    local_9c[2] = L'0';
    pwVar20[3] = (wchar_t)p_Var30;
    local_a4 = (byte *)0x0;
    local_44 = local_44 - 1;
LAB_41da4186:
    pbVar27 = (byte *)0x0;
    local_80 = (undefined *)0x0;
    pbVar32 = local_7c;
LAB_41da4190:
    pwVar20 = pwVar8;
    if ((int)pbVar27 < (int)pbVar32) goto LAB_41da41a2;
    if ((int)pbVar27 < (int)local_68) {
      do {
        pwVar20 = pwVar8;
        if ((local_3c < 2) && (*local_40 == 0)) break;
LAB_41da41a2:
        do {
          wVar12 = FUN_41da3b08(aiStack_5c + 4);
          pbVar27 = pbVar27 + 1;
          if (wVar12 == L'0') {
            uVar33 = ((uint)pbVar41 ^ 1) & 1;
          }
          else {
            uVar33 = 0;
          }
          pwVar8 = pwVar20 + 1;
          *pwVar20 = wVar12;
          if (uVar33 != 0) {
            local_68 = local_68 + 1;
            if ((int)local_7c < 1) {
              pbVar41 = (byte *)0x0;
            }
            else {
              pbVar41 = (byte *)0x0;
              local_80 = (undefined *)((int)local_80 + 1);
              pbVar32 = local_7c + (int)local_80;
            }
            goto LAB_41da4190;
          }
          pbVar41 = (byte *)0x1;
          pwVar20 = pwVar8;
        } while ((int)pbVar27 < (int)pbVar32);
      } while ((int)pbVar27 < (int)local_68);
    }
  }
  pbVar41 = (byte *)(aiStack_5c + 4);
  p_Var30 = (_IO_FILE *)pwVar8[-1];
  if (p_Var30 == local_74) {
    p_Var30 = (_IO_FILE *)pwVar8[-2];
  }
  uVar33 = FUN_41da3b08(pbVar41);
  pwVar20 = local_9c;
  if (uVar33 == 0x30 || uVar33 == 0x35) {
    bVar48 = false;
    if (local_3c == 1) {
      if (*local_40 != 0) {
        if (local_34 == 0) goto LAB_41da4f0e;
        goto LAB_41da4208;
      }
    }
    else if (local_34 == 0) {
      if (local_3c != 0) {
LAB_41da4f0e:
        piVar35 = local_40 + local_3c;
        iVar17 = local_3c;
        do {
          piVar35 = piVar35 + -1;
          if (*piVar35 != 0) goto LAB_41da4208;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
    }
    else {
LAB_41da4208:
      bVar48 = true;
    }
  }
  else {
    bVar48 = true;
  }
  uVar51 = uVar51 & 0xc00000;
  if (uVar51 == 0x800000) {
    if (local_60 == 0) goto LAB_41da466e;
LAB_41da47e4:
    if (uVar33 < 0x35 && !bVar48) goto LAB_41da466e;
LAB_41da4246:
    if (pbVar27 == (byte *)0x0) {
      pwVar7 = pwVar8;
LAB_41da4b5e:
      if ((_IO_FILE *)pwVar7[-1] == local_74) {
        pwVar7 = pwVar7 + -1;
      }
      while (pwVar7 = pwVar7 + -1, pwVar11 <= pwVar7) {
        if (*pwVar7 != L'9') {
          if (pwVar11 <= pwVar7) {
            *pwVar7 = *pwVar7 + L'\x01';
            goto LAB_41da466e;
          }
          break;
        }
        *pwVar7 = L'0';
      }
      if (local_48 == L'f') {
        if (local_a8 == local_a4) {
          uVar33 = (*(byte *)(local_64 + 3) & 0xf) >> 3;
          if (pbVar27 != (byte *)0x0) {
            uVar33 = 1;
          }
          local_9c[1] = (wchar_t)local_74;
          *pwVar20 = L'1';
          if (uVar33 == 0) {
            pbVar27 = local_a8;
          }
          else {
            pwVar20[(int)(local_a8 + 2)] = L'0';
            pbVar27 = pbVar27 + 1 + (int)local_a8;
          }
          local_44 = local_44 + 1;
          local_a4 = (byte *)0x1;
          if ((*(ushort *)(*(int *)((undefined *)0x14 + local_b4) + local_64[2] * 2) & 0x100) == 0)
          {
            local_48 = L'e';
          }
          else {
            local_48 = L'E';
          }
          pwVar11 = local_9c;
        }
        else {
          local_a4 = local_a4 + 1;
          pwVar11 = local_9c + 1;
          local_9c[1] = L'1';
        }
      }
      else {
        if (local_4c == 0) {
          iVar17 = 1;
        }
        else {
          iVar17 = -1;
        }
        uVar33 = local_44 + iVar17;
        local_9c[2] = L'1';
        local_44 = uVar33;
        if (uVar33 == 0) {
          local_4c = 0;
        }
      }
      if ((int)local_a8 < (int)(local_a4 + (int)pbVar27)) {
        iVar17 = (int)(local_a4 + (int)pbVar27) - (int)local_a8;
        pbVar27 = pbVar27 + -iVar17;
        pwVar8 = pwVar8 + -iVar17;
      }
      goto LAB_41da466e;
    }
    pwVar7 = pwVar8 + -1;
    pbVar32 = (byte *)0x0;
    p_Var30 = (_IO_FILE *)pwVar8[-1];
    while (p_Var30 != local_74) {
      if (p_Var30 != (_IO_FILE *)0x39) {
        if ((0 < (int)local_80 && local_7c == pbVar32) &&
           (local_80 = (undefined *)((int)local_80 + -1), p_Var30 == local_74)) goto LAB_41da51b0;
        p_Var30 = (_IO_FILE *)((int)&p_Var30->_flags + 1);
        *pwVar7 = (wchar_t)p_Var30;
        goto LAB_41da42a0;
      }
      *pwVar7 = L'0';
      pbVar32 = pbVar32 + 1;
      pwVar7 = pwVar7 + -1;
      p_Var30 = (_IO_FILE *)*pwVar7;
    }
    if (0 < (int)local_80 && local_7c == pbVar32) {
      local_80 = (undefined *)((int)local_80 + -1);
    }
LAB_41da51b0:
    if ((((local_ac == 0x67) && (local_48 == L'f')) &&
        ((int)((uint)*(byte *)(local_64 + 3) << 0x1c) < 0)) &&
       ((pwVar7 == local_9c + 3 && (local_9c[2] == L'0')))) {
      p_Var30 = (_IO_FILE *)*pwVar7;
      local_80 = (undefined *)((int)local_80 + -1);
    }
    else {
      p_Var30 = (_IO_FILE *)*pwVar7;
    }
LAB_41da42a0:
    if (p_Var30 == local_74) goto LAB_41da4b5e;
    pbVar32 = local_7c + (int)local_80;
    if ((int)pbVar32 < (int)pbVar27) goto LAB_41da42b4;
  }
  else {
    if (uVar51 < 0x800001) {
      if (uVar51 == 0) {
        if ((0x34 < uVar33) && (bVar48 || ((uint)p_Var30 & 1) != 0)) goto LAB_41da4246;
      }
      else {
        if (uVar51 != 0x400000) goto LAB_41da47f6;
        if (local_60 == 0) goto LAB_41da47e4;
      }
    }
    else if (uVar51 != 0xc00000) {
LAB_41da47f6:
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_41da466e:
    pbVar32 = local_7c + (int)local_80;
    if ((int)pbVar32 < (int)pbVar27) {
LAB_41da42b4:
      do {
        pwVar20 = pwVar8 + -1;
        if (pwVar8[-1] != L'0') break;
        pbVar27 = pbVar27 + -1;
        pwVar8 = pwVar20;
      } while ((int)pbVar32 < (int)pbVar27);
    }
    if (((pbVar27 == (byte *)0x0) && (-1 < (int)((uint)*(byte *)(local_64 + 3) << 0x1c))) &&
       ((_IO_FILE *)pwVar8[-1] == local_74)) {
      pwVar8 = pwVar8 + -1;
    }
  }
  pbVar27 = local_a4;
  if (local_70 != (_IO_FILE *)0x0) {
    if (local_94 == local_a4) {
      pbVar27 = local_94;
    }
    else {
      if (0xfd < (byte)((byte)local_70->_flags - 1)) {
        local_98 = (_IO_FILE *)0x0;
        goto LAB_41da46f6;
      }
      local_98 = (_IO_FILE *)FUN_41da3d48(local_a4);
    }
    if (local_98 != (_IO_FILE *)0x0) {
      pwVar20 = pwVar11 + (int)(pbVar27 + (int)local_98 + -1);
      wmemmove(pwVar11 + (int)(pbVar27 + (int)local_98),pwVar11 + (int)pbVar27,
               (int)pwVar8 - (int)(pwVar11 + (int)pbVar27) >> 2);
      pbVar32 = (byte *)(uint)(byte)local_70->_flags;
      p_Var30 = local_70;
      do {
        pwVar24 = pwVar20 + 1;
        pwVar7 = pwVar11 + (int)pbVar27;
        pwVar31 = pwVar24 + -(int)pbVar32;
        do {
          pwVar7 = pwVar7 + -1;
          pwVar24 = pwVar24 + -1;
          *pwVar24 = *pwVar7;
        } while (pwVar31 != pwVar24);
        pbVar27 = pbVar27 + -(int)pbVar32;
        pwVar7 = pwVar20 + -(int)pbVar32;
        pwVar20 = pwVar7 + -1;
        *pwVar7 = (wchar_t)local_90;
        pbVar32 = (byte *)(uint)*(byte *)((int)&p_Var30->_flags + 1);
        if (pbVar32 == (byte *)0xff) break;
        if (pbVar32 == (byte *)0x0) {
          pbVar32 = (byte *)(uint)(byte)p_Var30->_flags;
        }
        else {
          p_Var30 = (_IO_FILE *)((int)&p_Var30->_flags + 1);
        }
      } while (pbVar32 < pbVar27);
      pwVar7 = pwVar11 + (int)pbVar27;
      do {
        pwVar7 = pwVar7 + -1;
        pwVar24 = pwVar20 + -1;
        *pwVar20 = *pwVar7;
        pwVar20 = pwVar24;
      } while (pwVar11 < pwVar24);
      pwVar8 = pwVar8 + (int)local_98;
    }
  }
LAB_41da46f6:
  if (local_48 != L'f') {
    if (local_4c == 0) {
      *pwVar8 = local_48;
      wVar12 = L'+';
    }
    else {
      if (local_ac == 0x67 && local_44 == 4) {
        wmemcpy(pwVar11,L"0.0001",6);
        pwVar11[1] = (wchar_t)local_74;
        if (pwVar8 < pwVar11 + 2) {
          pwVar8 = pwVar8 + 5;
        }
        else {
          iVar17 = (int)pwVar8 - (int)(pwVar11 + 2);
          pwVar8 = pwVar8 + 4;
          wmemset(pwVar11 + 6,L'0',iVar17 >> 2);
        }
        goto LAB_41da475a;
      }
      *pwVar8 = local_48;
      wVar12 = L'-';
    }
    pwVar20 = pwVar8 + 2;
    pwVar8[1] = wVar12;
    if ((int)local_44 < 10) {
      pwVar7 = pwVar8 + 3;
      pwVar8[2] = L'0';
    }
    else {
      pbVar27 = &DAT_0000000a;
      do {
        pbVar27 = (byte *)((int)pbVar27 * 10);
        uVar33 = local_44;
      } while ((int)pbVar27 <= (int)local_44);
      do {
        pbVar41 = pbVar27;
        uVar54 = FUN_41e2f314(uVar33,(byte *)((int)pbVar41 / 10));
        uVar33 = (uint)((ulonglong)uVar54 >> 0x20);
        pwVar7 = pwVar20 + 1;
        *pwVar20 = (int)uVar54 + L'0';
        pbVar27 = (byte *)((int)pbVar41 / 10);
        pwVar20 = pwVar7;
      } while (0x6d < (int)pbVar41);
      local_44 = uVar33;
    }
    pwVar8 = pwVar7 + 1;
    *pwVar7 = local_44 + L'0';
  }
LAB_41da475a:
  uVar33 = (uint)*(byte *)(local_64 + 3);
  if ((local_60 == 0) && (pbVar41 = (byte *)(uVar33 & 0x50), (*(byte *)(local_64 + 3) & 0x50) == 0))
  {
    iVar17 = (int)pwVar8 - (int)pwVar11 >> 2;
    local_68 = (byte *)(local_b0 - iVar17);
    if (-1 < (int)(uVar33 << 0x1a)) {
      iVar29 = local_64[4];
      bVar48 = iVar29 == 0x30;
      pbVar27 = (byte *)(iVar29 + -0x30);
      if (!bVar48) {
        pbVar27 = local_68;
      }
      bVar49 = local_68 != (byte *)0x0;
      bVar46 = (int)pbVar27 < 0;
      bVar47 = bVar48 && SBORROW4(iVar29,0x30);
      if ((!bVar48 && bVar49) && bVar46 == bVar47) {
        pbVar41 = (byte *)0x1;
      }
      if ((bVar48 || !bVar49) || bVar46 != bVar47) {
        pbVar41 = (byte *)0x0;
      }
      if (!((bVar48 || !bVar49) || bVar46 != bVar47)) goto LAB_41da49b8;
    }
LAB_41da479c:
    if ((int)(uVar33 << 0x19) < 0) {
      if (local_6c != 0) {
        pvVar22 = param_1->__pad2;
        if (pvVar22 != (void *)0x0) {
          puVar13 = *(undefined4 **)((int)pvVar22 + 0x10);
          if (puVar13 < *(undefined4 **)((int)pvVar22 + 0x14)) {
            *(undefined4 **)((int)pvVar22 + 0x10) = puVar13 + 1;
            *puVar13 = 0x2b;
            goto LAB_41da4854;
          }
        }
        uVar14 = 0x2b;
        goto LAB_41da47c2;
      }
      pcVar21 = param_1->_IO_write_ptr;
      if (param_1->_IO_write_end <= pcVar21) {
        iVar29 = 0x2b;
LAB_41da4f82:
        iVar29 = __overflow(param_1,iVar29);
        goto joined_r0x41da4f94;
      }
      param_1->_IO_write_ptr = pcVar21 + 1;
      *pcVar21 = '+';
LAB_41da4854:
      pbVar41 = pbVar41 + 1;
      uVar33 = (uint)*(byte *)(local_64 + 3);
    }
    else if ((int)(uVar33 << 0x1b) < 0) {
      if (local_6c == 0) {
        pcVar21 = param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pcVar21) {
          iVar29 = __overflow(param_1,0x20);
          goto joined_r0x41da5304;
        }
        param_1->_IO_write_ptr = pcVar21 + 1;
        *pcVar21 = ' ';
      }
      else {
        pvVar22 = param_1->__pad2;
        if (pvVar22 != (void *)0x0) {
          puVar13 = *(undefined4 **)((int)pvVar22 + 0x10);
          if (puVar13 < *(undefined4 **)((int)pvVar22 + 0x14)) {
            *(undefined4 **)((int)pvVar22 + 0x10) = puVar13 + 1;
            *puVar13 = 0x20;
            goto LAB_41da4bbe;
          }
        }
        iVar29 = __woverflow(param_1,0x20);
joined_r0x41da5304:
        if (iVar29 == -1) goto LAB_41da49a2;
      }
LAB_41da4bbe:
      pbVar41 = pbVar41 + 1;
      uVar33 = (uint)*(byte *)(local_64 + 3);
    }
    if ((-1 < (int)(uVar33 << 0x1a)) && (0 < (int)local_68 && local_64[4] == 0x30)) {
      if (local_6c == 0) {
        pbVar27 = (byte *)_IO_padn(param_1,0x30,(__ssize_t)local_68);
      }
      else {
        pbVar27 = (byte *)FUN_41dba900();
      }
      if (pbVar27 != local_68) goto LAB_41da49a2;
      pbVar41 = pbVar41 + (int)local_68;
    }
    if (local_6c == 0) {
      if ((int)((uint)*(byte *)((int)local_64 + 0xd) << 0x1c) < 0) {
        local_84 = (byte *)(*(int *)(*local_78 + L'X') * (int)local_84);
      }
      __n = strlen(local_88);
      if (local_8c == (_IO_FILE *)0x0) {
        iVar17 = 0;
        __n_00 = 0;
      }
      else {
        __n_00 = strlen((char *)local_8c);
        iVar17 = __n_00 * (int)local_98;
      }
      local_70 = (_IO_FILE *)(local_84 + iVar17 + __n + 2);
      if (local_a0 == (undefined *)0x0) {
        pwVar7 = malloc((size_t)local_70);
        if (pwVar7 == (wchar_t *)0x0) goto LAB_41da49aa;
      }
      else {
        pwVar7 = (wchar_t *)
                 (puVar44 + (8 - ((uint)((int)&local_70->_IO_read_ptr + 3) & 0xfffffff8)));
      }
      p_Var6 = local_74;
      pcVar21 = local_88;
      p_Var30 = local_90;
      if (pwVar11 < pwVar8) {
        pwVar20 = pwVar7;
        local_7c = pbVar41;
        local_78 = pwVar7;
        local_74 = param_1;
        do {
          while( true ) {
            pwVar24 = pwVar11 + 1;
            p_Var19 = (_IO_FILE *)*pwVar11;
            pwVar11 = pwVar24;
            if (p_Var19 != p_Var6) break;
            pwVar7 = mempcpy(pwVar20,pcVar21,__n);
            pwVar20 = pwVar7;
            if (pwVar8 <= pwVar24) goto LAB_41da4914;
          }
          if (p_Var30 == p_Var19) {
            pwVar7 = mempcpy(pwVar20,local_8c,__n_00);
          }
          else {
            pwVar7 = (wchar_t *)((int)pwVar20 + 1);
            *(byte *)pwVar20 = (byte)p_Var19;
          }
          pwVar20 = pwVar7;
        } while (pwVar24 < pwVar8);
LAB_41da4914:
        pwVar20 = local_78;
        param_1 = local_74;
        pbVar41 = local_7c;
        if ((int)((uint)*(byte *)((int)local_64 + 0xd) << 0x1c) < 0) goto LAB_41da5338;
        pwVar8 = pwVar7;
        pwVar11 = local_78;
LAB_41da4926:
        iVar17 = (int)pwVar8 - (int)pwVar11;
        if (0x14 < iVar17) {
          iVar29 = param_1[1]._flags;
          if (iVar29 + 0xbe1a03f8U < 0x5e8) goto LAB_41da494c;
          FUN_41dbf290();
          pcVar25 = *(code **)(iVar29 + 0x1c);
          goto LAB_41da494e;
        }
        pwVar8 = pwVar11;
        if (iVar17 != 0) {
          do {
            pbVar27 = (byte *)param_1->_IO_write_ptr;
            pwVar7 = (wchar_t *)((int)pwVar8 + 1);
            wVar12 = *pwVar8;
            if (pbVar27 < param_1->_IO_write_end) {
              param_1->_IO_write_ptr = (char *)(pbVar27 + 1);
              *pbVar27 = (byte)wVar12;
            }
            else {
              iVar29 = __overflow(param_1,(uint)(byte)wVar12);
              if (iVar29 == -1) {
                if (local_a0 == (undefined *)0x0) {
                  free(local_9c);
                  return (byte *)0xffffffff;
                }
                return (byte *)0xffffffff;
              }
            }
            pwVar8 = pwVar7;
          } while ((byte *)((int)pwVar11 + (iVar17 - (int)pwVar7)) != (byte *)0x0);
          pbVar27 = pbVar41 + (int)pwVar7 + -(int)pwVar11;
          goto LAB_41da4964;
        }
      }
      else {
        pwVar20 = pwVar7;
        if ((int)((uint)*(byte *)((int)local_64 + 0xd) << 0x1c) < 0) {
LAB_41da5338:
          pwVar8 = (wchar_t *)((int)pwVar20 + (int)(local_70->_shortbuf + -0x47));
          pwVar11 = (wchar_t *)FUN_41da3bd4(pwVar20,pwVar7,pwVar8);
          goto LAB_41da4926;
        }
      }
      pbVar27 = pbVar41;
    }
    else {
      if ((int)((uint)*(byte *)((int)local_64 + 0xd) << 0x1c) < 0) {
        FUN_41da3bd4(0,0);
      }
      if (pwVar8 == pwVar11) {
        pwVar20 = (wchar_t *)0x0;
        pbVar27 = pbVar41;
        if (iVar17 != 0) {
          do {
            pvVar22 = param_1->__pad2;
            wVar12 = *pwVar11;
            if ((pvVar22 == (void *)0x0) ||
               (pwVar20 = *(wchar_t **)((int)pvVar22 + 0x10),
               *(wchar_t **)((int)pvVar22 + 0x14) <= pwVar20)) {
              wVar12 = __woverflow(param_1);
            }
            else {
              *(wchar_t **)((int)pvVar22 + 0x10) = pwVar20 + 1;
              *pwVar20 = wVar12;
            }
            if (wVar12 == L'\xffffffff') goto LAB_41da49a2;
            pbVar27 = pbVar27 + 1;
            pwVar11 = pwVar11 + 1;
          } while (pbVar41 + (iVar17 - (int)pbVar27) != (byte *)0x0);
          pwVar20 = (wchar_t *)0x0;
        }
      }
      else {
        iVar29 = param_1[1]._flags;
        if (iVar29 + 0xbe1a03f8U < 0x5e8) {
          pcVar25 = *(code **)(iVar29 + 0x1c);
          pwVar20 = (wchar_t *)0x0;
        }
        else {
          FUN_41dbf290();
          pwVar20 = (wchar_t *)0x0;
LAB_41da494c:
          pcVar25 = *(code **)(iVar29 + 0x1c);
        }
LAB_41da494e:
        iVar29 = (*pcVar25)(param_1,pwVar11,iVar17);
        if (iVar17 != iVar29) goto LAB_41da49a2;
        pbVar27 = pbVar41 + iVar17;
      }
    }
LAB_41da4964:
    if (local_a0 == (undefined *)0x0) {
      free(pwVar20);
      free(local_9c);
    }
    if ((0 < (int)local_68 & *(byte *)(local_64 + 3) >> 5) == 0) {
      return pbVar27;
    }
    if (local_6c == 0) {
      pbVar41 = (byte *)_IO_padn(param_1,local_64[4],(__ssize_t)local_68);
    }
    else {
      pbVar41 = (byte *)FUN_41dba900(param_1,local_64[4],local_68);
    }
    if (pbVar41 == local_68) {
      return pbVar27 + (int)pbVar41;
    }
  }
  else {
    iVar17 = (int)pwVar8 - (int)pwVar11 >> 2;
    local_68 = (byte *)((local_b0 + -1) - iVar17);
    if ((int)(uVar33 << 0x1a) < 0) {
      pbVar41 = (byte *)0x0;
LAB_41da482a:
      if (local_60 == 0) {
        uVar33 = (uint)*(byte *)(local_64 + 3);
        goto LAB_41da479c;
      }
      if (local_6c == 0) {
        pcVar21 = param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pcVar21) {
          iVar29 = 0x2d;
          goto LAB_41da4f82;
        }
        param_1->_IO_write_ptr = pcVar21 + 1;
        *pcVar21 = '-';
        goto LAB_41da4854;
      }
      pvVar22 = param_1->__pad2;
      if (pvVar22 != (void *)0x0) {
        puVar13 = *(undefined4 **)((int)pvVar22 + 0x10);
        if (puVar13 < *(undefined4 **)((int)pvVar22 + 0x14)) {
          *(undefined4 **)((int)pvVar22 + 0x10) = puVar13 + 1;
          *puVar13 = 0x2d;
          goto LAB_41da4854;
        }
      }
      uVar14 = 0x2d;
LAB_41da47c2:
      iVar29 = __woverflow(param_1,uVar14);
joined_r0x41da4f94:
      if (iVar29 != -1) goto LAB_41da4854;
    }
    else {
      iVar29 = local_64[4];
      bVar48 = iVar29 == 0x30;
      pbVar27 = (byte *)(iVar29 + -0x30);
      if (!bVar48) {
        pbVar27 = local_68;
      }
      bVar49 = local_68 != (byte *)0x0;
      bVar46 = (int)pbVar27 < 0;
      bVar47 = bVar48 && SBORROW4(iVar29,0x30);
      if ((!bVar48 && bVar49) && bVar46 == bVar47) {
        pbVar41 = (byte *)0x1;
      }
      if ((bVar48 || !bVar49) || bVar46 != bVar47) {
        pbVar41 = (byte *)0x0;
      }
      if (!((!bVar48 && bVar49) && bVar46 == bVar47)) goto LAB_41da482a;
LAB_41da49b8:
      if (local_6c == 0) {
        pbVar41 = (byte *)_IO_padn(param_1,iVar29,(__ssize_t)local_68);
      }
      else {
        pbVar41 = (byte *)FUN_41dba900();
      }
      if (local_68 == pbVar41) {
        pbVar41 = local_68;
        goto LAB_41da482a;
      }
    }
  }
LAB_41da49a2:
  if (local_a0 != (undefined *)0x0) {
    return (byte *)0xffffffff;
  }
LAB_41da49aa:
  free(local_9c);
  return (byte *)0xffffffff;
}
