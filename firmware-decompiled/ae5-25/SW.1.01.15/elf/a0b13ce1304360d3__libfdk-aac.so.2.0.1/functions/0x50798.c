// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00052004、memcpy、FUN_00050194、FUN_000502ac，操作全局量 LAB_00050882、LAB_00050e32，根据条件分支处理，包含循环遍历。
// 名称：FUN_00050798
// 地址：0x50798
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00050798(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  void *__s;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  char *pcVar13;
  byte bVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  uint uVar17;
  byte *pbVar18;
  char *pcVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  byte bVar27;
  int iVar28;
  byte *pbVar29;
  byte *pbVar30;
  char cVar31;
  int iVar32;
  undefined1 *__s_00;
  int iVar33;
  byte bVar34;
  bool bVar35;
  char cVar36;
  uint uVar37;
  char cVar38;
  int *piVar39;
  int *local_c8;
  int local_c0;
  int local_94;
  byte *local_78;
  byte *local_74;
  int local_70;
  int local_6c;
  int local_68 [13];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  if (param_1 == (int *)0x0) {
    return -0x7ce;
  }
  local_78 = (byte *)(param_1 + 0x8d);
  local_74 = (byte *)(param_1 + 0xed);
  if ((char)param_1[0x8d] != '\0') {
    *(undefined1 *)(param_1 + 0x8d) = 0;
  }
  if ((char)param_1[0xed] != '\0') {
    *(undefined1 *)(param_1 + 0xed) = 0;
  }
  uVar17 = (uint)*(byte *)(param_2 + 0x10);
  iVar32 = uVar17 * 0x1ec;
  __s = (void *)(iVar32 + 0xce8 + param_2);
  if (*param_1 == 2) {
    if (0x12 < uVar17) {
      return -2000;
    }
    iVar32 = iVar32 + param_2;
    memset(__s,0,0x1ec);
    cVar36 = '\x01';
    *(undefined1 *)(iVar32 + 0xcec) = 1;
    *(undefined1 *)(iVar32 + 0xce8) = 0xff;
    if ((char)param_1[3] == '\0') {
      *(undefined1 *)(iVar32 + 0xced) = 0;
    }
    else {
      *(undefined1 *)(iVar32 + 0xced) = *(undefined1 *)((int)param_1 + 0xd);
    }
  }
  else {
    bVar14 = *(byte *)(param_2 + 10);
    iVar23 = bVar14 + 1;
    if (0x13 < uVar17 + iVar23) {
      return -2000;
    }
    memset(__s,0,0x1ec);
    *(undefined2 *)(param_2 + iVar32 + 0xcec) = 1;
    *(undefined1 *)(param_2 + iVar32 + 0xce8) = 0xff;
    cVar36 = '\x01';
    if (iVar23 != 1) {
      iVar26 = -2;
      __s_00 = (undefined1 *)(iVar32 + 0xed4 + param_2);
      iVar32 = param_2;
      do {
        memset(__s_00,0,0x1ec);
        *__s_00 = (char)iVar26;
        iVar26 = iVar26 + -1;
        uVar15 = *(undefined1 *)(iVar32 + 0x1c);
        __s_00[4] = 1;
        __s_00[5] = uVar15;
        __s_00 = __s_00 + 0x1ec;
        iVar32 = iVar32 + 0x108;
      } while (iVar26 != -2 - (uint)bVar14);
      cVar36 = (char)iVar23;
    }
  }
  *(char *)(param_2 + 0x3194) = cVar36 + *(char *)(param_2 + 0x10);
  uVar17 = param_1[2];
  if ((int)(char)param_1[1] != (uint)*(byte *)(param_2 + 0x11)) {
    *(byte *)(param_1 + 1) = *(byte *)(param_2 + 0x11);
  }
  if (uVar17 == 0) {
    if ((char)param_1[3] != '\0') goto LAB_00050882;
LAB_00050e32:
    *(undefined2 *)(param_1 + 3) = 1;
  }
  else {
    uVar22 = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    if (uVar17 == 2) {
      bVar14 = *(byte *)((int)param_1 + 0x1d);
      if ((uint)bVar14 != (int)(char)param_1[1]) {
        uVar17 = (uint)*(byte *)(param_2 + 10);
        iVar23 = 0;
        iVar32 = param_2;
        if (uVar17 != 0) {
          do {
            iVar23 = iVar23 + 1;
            if ((uint)*(byte *)(iVar32 + 0x1d) == (uint)bVar14) {
              uVar17 = uVar22 + 1;
              *(undefined1 *)((int)param_1 + uVar22 + 0xd) = *(undefined1 *)(iVar32 + 0x1c);
              uVar22 = uVar17 & 0xff;
              *(char *)(param_1 + 3) = (char)uVar17;
              uVar17 = (uint)*(byte *)(param_2 + 10);
            }
            iVar32 = iVar32 + 0x108;
          } while (iVar23 < (int)uVar17);
          goto joined_r0x00051460;
        }
      }
      goto LAB_00050e32;
    }
    if (2 < uVar17) {
      return -2000;
    }
    if (uVar17 != 1) {
      return -2000;
    }
    bVar14 = *(byte *)(param_1 + 7);
    if ((uint)bVar14 != (int)*(char *)((int)param_1 + 5)) {
      uVar17 = (uint)*(byte *)(param_2 + 10);
      iVar23 = 0;
      iVar32 = param_2;
      if (uVar17 != 0) {
        do {
          iVar23 = iVar23 + 1;
          if ((uint)*(byte *)(iVar32 + 0x1e) == (uint)bVar14) {
            uVar17 = uVar22 + 1;
            *(undefined1 *)((int)param_1 + uVar22 + 0xd) = *(undefined1 *)(iVar32 + 0x1c);
            uVar22 = uVar17 & 0xff;
            *(char *)(param_1 + 3) = (char)uVar17;
            uVar17 = (uint)*(byte *)(param_2 + 10);
          }
          iVar32 = iVar32 + 0x108;
        } while (iVar23 < (int)uVar17);
joined_r0x00051460:
        if (uVar22 != 0) goto LAB_00050882;
      }
      goto LAB_00050e32;
    }
    *(undefined2 *)(param_1 + 3) = 1;
  }
LAB_00050882:
  local_c8 = param_1;
  do {
    if (*(byte *)(param_2 + 0x3194) != 0) {
      local_c0 = 0;
      iVar32 = param_2;
LAB_000508a4:
      pbVar29 = local_74;
      pbVar9 = local_78;
      iVar23 = FUN_00052004(param_2,1);
      bVar14 = *(byte *)((int)local_c8 + 0xd);
      if (*(byte *)(iVar32 + 0xcec) != 0) {
        pbVar12 = (byte *)(iVar32 + 0xcec);
        pbVar18 = pbVar12 + *(byte *)(iVar32 + 0xcec);
        do {
          pbVar12 = pbVar12 + 1;
          bVar34 = *pbVar12;
          if ((bVar14 == bVar34 || bVar34 == 0x7f) ||
             ((bVar34 == 0 && ('\0' < *(char *)(iVar32 + 0xce8))))) {
            iVar26 = iVar32 + 0xce8;
            if (((char)param_1[0x13] != '\x01') ||
               ((sVar3 = *(short *)(iVar32 + 0xcf6),
                (sVar3 - 0x200U & 0xfdff) != 0 && sVar3 != 0x800 &&
                ((sVar3 != 0 || (*(char *)(iVar32 + 0xce8) < '\0')))))) {
              if ((iVar23 == 0) || (*(byte *)(iVar32 + 0xecb) == 0)) goto LAB_0005092a;
              pcVar13 = (char *)(iVar32 + 0xecb);
              pcVar19 = pcVar13 + *(byte *)(iVar32 + 0xecb);
              bVar35 = true;
              goto LAB_0005091e;
            }
            break;
          }
        } while (pbVar18 != pbVar12);
      }
      goto LAB_00050b9c;
    }
LAB_00050bb0:
    pbVar29 = local_74;
    pbVar9 = local_78;
    local_c8 = (int *)((int)local_c8 + 1);
  } while ((int)local_c8 - (int)param_1 < (int)(uint)*(byte *)(param_1 + 3));
  piVar39 = param_1 + 1;
  iVar32 = 0;
  pbVar12 = local_74 + 4;
  uVar17 = (uint)*local_74;
  if (uVar17 != 0) {
    while( true ) {
      iVar32 = iVar32 + 1;
      if (*(int *)(pbVar12 + 4) <= param_1[0x12]) {
        if (0x12 < *pbVar9) {
          return -2000;
        }
        memcpy(pbVar9 + (short)(ushort)*pbVar9 * 0x14 + 4,pbVar12,0x14);
        *pbVar9 = *pbVar9 + 1;
        uVar17 = (uint)*pbVar29;
      }
      pbVar7 = local_74;
      pbVar18 = local_78;
      pbVar12 = pbVar12 + 0x14;
      if ((int)uVar17 <= iVar32) break;
      if (iVar32 == 0x13) {
        return -2000;
      }
    }
    pbVar29 = local_74;
    pbVar9 = local_78;
    if (*local_78 == 0) {
      uVar17 = (uint)*local_74;
      if (uVar17 != 0) {
        iVar23 = param_1[10];
        uVar22 = 0;
        iVar32 = 0;
        pbVar9 = local_74;
        while( true ) {
          iVar26 = *(int *)(pbVar9 + 0x14);
          uVar22 = uVar22 + 1;
          pbVar9 = pbVar9 + 0x14;
          if ((*(char *)(iVar26 + 0x14) != '\0') &&
             (*(char *)(iVar26 + 0x16) * 0x1000000 < iVar23 &&
              iVar23 <= *(char *)(iVar26 + 0x15) * 0x1000000)) {
            iVar32 = iVar32 + 1;
          }
          if (uVar17 == uVar22) break;
          if (uVar22 == 0x13) {
            return -2000;
          }
        }
        if (iVar32 == 0) {
          iVar32 = 0x7fffffff;
          pbVar9 = local_74;
          do {
            pbVar29 = pbVar9 + 8;
            pbVar9 = pbVar9 + 0x14;
            if (*(int *)pbVar29 <= iVar32) {
              iVar32 = *(int *)pbVar29;
            }
          } while (local_74 + (short)(ushort)*local_74 * 0x14 != pbVar9);
          bVar14 = *(byte *)((int)param_1 + 0x2e);
          pbVar9 = local_74 + 4;
          iVar23 = 0;
          while( true ) {
            iVar26 = *(int *)(pbVar9 + 4);
            uVar22 = (uint)bVar14 << 0x18 & ~((int)((uint)bVar14 << 0x18) >> 0x1f);
            iVar23 = iVar23 + 1;
            if ((iVar32 == iVar26) || (iVar26 <= iVar32 + 0x1000000)) {
              uVar17 = iVar26 - param_1[0x12] & ~(iVar26 - param_1[0x12] >> 0x1f);
              if ((int)uVar17 <= (int)uVar22) {
                uVar22 = uVar17;
              }
              *(uint *)(pbVar9 + 4) = iVar26 - uVar22;
              *(uint *)(pbVar9 + 8) = *(int *)(pbVar9 + 8) - uVar22;
              *(uint *)(pbVar9 + 0xc) = *(int *)(pbVar9 + 0xc) - uVar22;
              if (0x12 < *pbVar18) {
                return -2000;
              }
              memcpy(pbVar18 + (short)(ushort)*pbVar18 * 0x14 + 4,pbVar9,0x14);
              *pbVar18 = *pbVar18 + 1;
              uVar17 = (uint)*pbVar7;
            }
            pbVar9 = pbVar9 + 0x14;
            if ((int)uVar17 <= iVar23) break;
            bVar14 = *(byte *)((int)param_1 + 0x2e);
            if (iVar23 == 0x13) {
              return -2000;
            }
          }
        }
        else {
          iVar32 = *(int *)(local_74 + 0x14);
          iVar26 = 1;
          cVar36 = *(char *)(iVar32 + 0x14);
          pbVar9 = local_74;
          while( true ) {
            if ((cVar36 != '\0') &&
               (*(char *)(iVar32 + 0x16) * 0x1000000 < iVar23 &&
                iVar23 <= *(char *)(iVar32 + 0x15) * 0x1000000)) {
              if (0x12 < *pbVar18) {
                return -2000;
              }
              memcpy(pbVar18 + (short)(ushort)*pbVar18 * 0x14 + 4,pbVar9 + 4,0x14);
              *pbVar18 = *pbVar18 + 1;
              uVar17 = (uint)*pbVar7;
            }
            if ((int)uVar17 <= iVar26) break;
            if (iVar26 == 0x13) {
              return -2000;
            }
            iVar32 = *(int *)(pbVar9 + 0x28);
            iVar26 = iVar26 + 1;
            iVar23 = param_1[10];
            cVar36 = *(char *)(iVar32 + 0x14);
            pbVar9 = pbVar9 + 0x14;
          }
        }
        pbVar29 = local_74;
        pbVar9 = local_78;
      }
    }
  }
  if ((char)param_1[0xb] != '\0') {
    *pbVar29 = 0;
    uVar17 = (uint)*pbVar9;
    local_78 = pbVar29;
    local_74 = pbVar9;
    if (uVar17 != 0) {
      pbVar12 = pbVar9 + 4;
      local_c8 = (int *)0x0;
      uVar22 = (uint)*(byte *)(param_3 + 2);
      while( true ) {
        iVar23 = 0;
        iVar32 = param_3;
        if (uVar22 != 0) {
          do {
            iVar23 = iVar23 + 1;
            pcVar13 = (char *)(iVar32 + 8);
            iVar32 = iVar32 + 0x74;
            if (**(char **)(pbVar12 + 0x10) == *pcVar13) {
              if (0x12 < *pbVar29) {
                return -2000;
              }
              memcpy(pbVar29 + (short)(ushort)*pbVar29 * 0x14 + 4,pbVar12,0x14);
              *pbVar29 = *pbVar29 + 1;
              uVar22 = (uint)*(byte *)(param_3 + 2);
            }
          } while (iVar23 < (int)uVar22);
          uVar17 = (uint)*pbVar9;
        }
        local_c8 = (int *)((int)local_c8 + 1);
        if ((int)uVar17 <= (int)local_c8) break;
        pbVar12 = pbVar12 + 0x14;
        if (local_c8 == (int *)0x13) {
          return -2000;
        }
      }
    }
    if (*local_78 == 0) {
      pbVar29 = local_78;
      pbVar9 = local_74;
    }
    else {
      pbVar29 = local_74;
      pbVar9 = local_78;
    }
  }
  *pbVar29 = 0;
  bVar14 = *pbVar9;
  if (bVar14 == 0) {
    return -2000;
  }
  local_78 = pbVar29;
  local_74 = pbVar9;
  if ((char)param_1[0x13] != '\0') {
    uVar17 = (uint)*(byte *)((int)param_1 + 0x4d);
    if (uVar17 == 0) {
      iVar32 = FUN_00050194(pbVar9,pbVar29);
      if (iVar32 != 0) {
        return iVar32;
      }
      if (*local_78 == 0) {
        local_68[3] = 2;
        local_68[4] = 3;
        local_68[5] = 4;
        local_68[0] = CONCAT22(local_68[0]._2_2_,0x505);
        local_68[1] = 6;
        local_68[2] = 1;
        iVar32 = FUN_000502ac(param_2,local_68[0],6,1,2,3,4,local_68[6],local_68[7],local_68[8],
                              local_68[9],local_68[10],local_68[0xb],local_68[0xc],uStack_34,
                              uStack_30,local_2c,&local_74,&local_78);
        if (iVar32 != 0) {
          return -2000;
        }
      }
      *local_74 = 0;
      bVar14 = *local_78;
      pbVar9 = local_74;
      local_74 = local_78;
    }
    else {
      iVar32 = 0;
      piVar10 = piVar39;
      local_c8 = param_1 + 0x14;
      do {
        pbVar29 = local_74;
        pbVar9 = local_78;
        iVar23 = *local_c8;
        if (iVar23 == 0) {
          iVar23 = FUN_000502ac(param_2,piVar39[iVar32 * 0x10 + 0x1a],piVar39[iVar32 * 0x10 + 0x1b],
                                piVar39[iVar32 * 0x10 + 0x1c],piVar39[iVar32 * 0x10 + 0x1d],
                                piVar39[iVar32 * 0x10 + 0x1e],piVar39[iVar32 * 0x10 + 0x1f],
                                piVar39[iVar32 * 0x10 + 0x20],piVar39[iVar32 * 0x10 + 0x21],
                                piVar39[iVar32 * 0x10 + 0x22],piVar39[iVar32 * 0x10 + 0x23],
                                piVar39[iVar32 * 0x10 + 0x24],piVar39[iVar32 * 0x10 + 0x25],
                                piVar39[iVar32 * 0x10 + 0x26],piVar39[iVar32 * 0x10 + 0x27],
                                piVar39[iVar32 * 0x10 + 0x28],piVar39[iVar32 * 0x10 + 0x29],
                                &local_74,&local_78);
          pbVar29 = local_74;
          pbVar9 = local_78;
          local_78 = local_74;
          local_74 = pbVar9;
          *pbVar29 = 0;
          pbVar9 = local_74;
          if (iVar23 != 0) {
            return -2000;
          }
LAB_00050ffc:
          local_74 = pbVar9;
          uVar17 = (uint)*(byte *)((int)param_1 + 0x4d);
        }
        else if (iVar23 == 1) {
          iVar5 = piVar10[0x1a];
          iVar23 = param_1[0xb];
          bVar14 = *local_78;
          iVar26 = piVar10[0x1b];
          iVar20 = piVar10[0x1c];
          iVar4 = piVar10[0x1d];
          iVar8 = piVar10[0x1e];
          if (*local_74 != 0) {
            pbVar12 = local_74 + 4;
            iVar28 = 0;
            local_94 = 0x7fffffff;
            do {
              bVar34 = **(byte **)(pbVar12 + 0x10) & ~((char)**(byte **)(pbVar12 + 0x10) >> 0x1f);
              cVar36 = *(char *)((int)param_1 + pbVar12[1] + 0xd);
              local_6c = 0;
              if (((char)iVar23 == '\0') || (uVar17 = (uint)*(byte *)(param_3 + 2), uVar17 == 0)) {
LAB_000510cc:
                uVar17 = (uint)*(byte *)(param_3 + 5);
                iVar33 = 0;
                iVar24 = param_3;
                if (uVar17 != 0) {
                  do {
                    if ((bVar34 == *(byte *)(iVar24 + 0x578)) &&
                       (*(char *)(iVar24 + 0x57a) == cVar36)) {
                      iVar6 = FUN_000506e4(iVar24 + 0x578,iVar5,&local_6c,local_68);
                      if (iVar6 != 0) goto LAB_00050b6a;
                      uVar17 = (uint)*(byte *)(param_3 + 5);
                    }
                    iVar33 = iVar33 + 1;
                    iVar24 = iVar24 + 0x74;
                  } while (iVar33 < (int)uVar17);
                  if (local_6c != 0) goto LAB_00050b16;
                }
              }
              else {
                iVar33 = 0;
                iVar24 = param_3;
                do {
                  while ((bVar34 != *(byte *)(iVar24 + 8) || (*(char *)(iVar24 + 10) != cVar36))) {
                    iVar33 = iVar33 + 1;
                    iVar24 = iVar24 + 0x74;
                    if ((int)uVar17 <= iVar33) goto LAB_000510c2;
                  }
                  iVar6 = FUN_000506e4(iVar24 + 8,iVar5,&local_6c,local_68);
                  if (iVar6 != 0) goto LAB_00050b6a;
                  uVar17 = (uint)*(byte *)(param_3 + 2);
                  iVar33 = iVar33 + 1;
                  iVar24 = iVar24 + 0x74;
                } while (iVar33 < (int)uVar17);
LAB_000510c2:
                if (local_6c == 0) goto LAB_000510cc;
LAB_00050b16:
                if ((char)iVar26 == '\0') {
                  iVar24 = iVar20 - local_68[0];
                  if (iVar24 < 0) {
                    iVar24 = -iVar24;
                  }
                  if (iVar24 < local_94) {
                    uVar17 = (uint)*pbVar9;
                    if ((uint)bVar14 < (uint)*pbVar9) {
                      *pbVar9 = bVar14;
                      uVar17 = (uint)bVar14;
                    }
                  }
                  else {
                    uVar17 = (uint)*pbVar9;
                    iVar24 = local_94;
                  }
                  if (0x12 < uVar17) goto LAB_00050b6a;
                  local_94 = iVar24;
                }
                else {
                  if (iVar8 < local_68[0] || local_68[0] < iVar4) goto LAB_00050b54;
                  uVar17 = (uint)*pbVar9;
                  if (0x12 < uVar17) goto LAB_00050b6a;
                }
                memcpy(pbVar9 + uVar17 * 0x14 + 4,pbVar12,0x14);
                *pbVar9 = *pbVar9 + 1;
              }
LAB_00050b54:
              iVar28 = iVar28 + 1;
              if ((int)(uint)*pbVar29 <= iVar28) break;
              pbVar12 = pbVar12 + 0x14;
              if (iVar28 == 0x13) goto LAB_00050b6a;
            } while( true );
          }
          pbVar9 = local_74;
          pbVar29 = local_78;
          if (*local_78 == 0) goto LAB_00050ffc;
          local_78 = local_74;
          local_74 = pbVar29;
          *pbVar9 = 0;
          uVar17 = (uint)*(byte *)((int)param_1 + 0x4d);
        }
        else if (iVar23 == 2) {
          uVar17 = (uint)*(byte *)(param_1 + iVar32 * 0x10 + 0x1b);
          local_68[0] = 0;
          local_68[1] = 2;
          local_68[2] = 3;
          local_68[3] = 4;
          local_68[4] = 5;
          local_68[5] = 6;
          local_68[6] = 5;
          local_68[7] = 9;
          local_68[8] = 10;
          local_68[9] = 7;
          local_68[10] = 8;
          local_68[0xb] = 10;
          iVar23 = FUN_0004fe74(param_2,uVar17,&local_74,&local_78);
          if (iVar23 != 0) goto LAB_00050b6a;
          if (uVar17 < 0xc) {
            pbVar9 = local_78;
            if (*local_78 == 0) {
              iVar23 = FUN_0004fe74(param_2,local_68[uVar17],&local_74,&local_78);
              if (iVar23 != 0) goto LAB_00050b6a;
              goto LAB_00051480;
            }
          }
          else {
LAB_00051480:
            pbVar9 = local_78;
            if (*local_78 == 0) {
              if (uVar17 - 2 < 4) {
                iVar23 = FUN_0004fe74(param_2,uVar17 - 1,&local_74,&local_78);
                pbVar9 = local_78;
              }
              else {
                if (uVar17 != 0xb) goto LAB_00051164;
                iVar23 = FUN_0004fe74(param_2,9,&local_74,&local_78);
                pbVar9 = local_78;
              }
              local_78 = pbVar9;
              if (iVar23 != 0) {
LAB_00050b6a:
                if (*local_78 == 0) {
                  return -2000;
                }
                *local_74 = 0;
                return -2000;
              }
            }
          }
LAB_00051164:
          local_78 = local_74;
          if (*local_74 != 0) {
            *pbVar9 = 0;
            local_78 = pbVar9;
            pbVar9 = local_74;
          }
          goto LAB_00050ffc;
        }
        iVar32 = iVar32 + 1;
        piVar10 = piVar10 + 0x10;
        local_c8 = local_c8 + 1;
      } while (iVar32 < (int)uVar17);
      bVar14 = *local_74;
      pbVar9 = local_78;
    }
    local_78 = pbVar9;
    if (bVar14 == 0) {
      return -2000;
    }
  }
  pbVar29 = local_74;
  pbVar9 = local_78;
  if (bVar14 == 1) {
    bVar14 = *local_74;
    pbVar9 = local_74;
    local_74 = local_78;
  }
  else {
    iVar32 = 0;
    pbVar12 = local_74;
    while( true ) {
      iVar32 = iVar32 + 1;
      if (*(int *)(pbVar12 + 8) < 1) {
        if (0x12 < *pbVar9) {
          return -2000;
        }
        memcpy(pbVar9 + (short)(ushort)*pbVar9 * 0x14 + 4,pbVar12 + 4,0x14);
        *pbVar9 = *pbVar9 + 1;
      }
      pbVar7 = local_74;
      pbVar18 = local_78;
      pbVar12 = pbVar12 + 0x14;
      if ((int)(uint)*pbVar29 <= iVar32) break;
      if (iVar32 == 0x13) {
        return -2000;
      }
    }
    bVar14 = *local_78;
    pbVar9 = local_78;
    if (1 < bVar14) {
      iVar32 = 0;
      local_78 = local_74;
      local_74 = pbVar18;
      *pbVar7 = 0;
      if (*pbVar18 != 0) {
        while( true ) {
          iVar26 = iVar32 * 0x14;
          iVar23 = *(int *)(pbVar18 + iVar26 + 0x14);
          uVar17 = (uint)*(byte *)(iVar23 + 4);
          pcVar13 = (char *)(iVar23 + 5);
          if (uVar17 != 0) {
            do {
              pbVar9 = local_78;
              pcVar19 = pcVar13 + 1;
              cVar36 = *pcVar13;
              if ((cVar36 != '\0' && cVar36 != '\x7f') &&
                 (*(char *)((int)param_1 + pbVar18[iVar26 + 5] + 0xd) == cVar36)) {
                if (0x12 < *local_78) {
                  return -2000;
                }
                memcpy(local_78 + (uint)*local_78 * 0x14 + 4,pbVar18 + iVar26 + 4,0x14);
                *pbVar9 = *pbVar9 + 1;
                uVar17 = (uint)*(byte *)(iVar23 + 4);
              }
              pcVar13 = pcVar19;
            } while ((int)(pcVar19 + (-5 - iVar23)) < (int)uVar17);
            pbVar18 = local_74;
          }
          iVar32 = iVar32 + 1;
          if ((int)(uint)*pbVar18 <= iVar32) break;
          if (iVar32 == 0x13) {
            return -2000;
          }
        }
      }
      if (*local_78 == 0) {
        local_74 = local_78;
        local_78 = pbVar18;
      }
      pbVar29 = local_74;
      pbVar9 = local_78;
      bVar14 = *local_78;
      if (1 < bVar14) {
        uVar22 = 0;
        local_78 = local_74;
        *local_74 = 0;
        uVar17 = (uint)*pbVar9;
        local_74 = pbVar9;
        if (uVar17 != 0) {
          iVar32 = 1000;
          pbVar12 = pbVar9;
          while( true ) {
            uVar37 = (uint)(*(ushort *)(*(int *)(pbVar12 + 0x14) + 0xe) & 0xffdf);
            if (uVar37 == 0) {
              iVar23 = 0;
            }
            else {
              iVar23 = 0;
              do {
                if ((uVar37 & 1) != 0) {
                  iVar23 = iVar23 + 1;
                }
                uVar37 = (int)uVar37 >> 1;
              } while (uVar37 != 0);
            }
            uVar22 = uVar22 + 1;
            if (iVar23 <= iVar32) {
              iVar32 = iVar23;
            }
            if (uVar17 == uVar22) break;
            pbVar12 = pbVar12 + 0x14;
            if (uVar22 == 0x13) {
              return -2000;
            }
          }
          iVar23 = 0;
          pbVar12 = pbVar9;
          while( true ) {
            uVar22 = (uint)(*(ushort *)(*(int *)(pbVar12 + 0x14) + 0xe) & 0xffdf);
            if (uVar22 == 0) {
              iVar26 = 0;
            }
            else {
              iVar26 = 0;
              do {
                if ((int)(uVar22 << 0x1f) < 0) {
                  iVar26 = iVar26 + 1;
                }
                uVar22 = (int)uVar22 >> 1;
              } while (uVar22 != 0);
            }
            if (iVar32 == iVar26) {
              if (0x12 < *pbVar29) {
                return -2000;
              }
              memcpy(pbVar29 + (short)(ushort)*pbVar29 * 0x14 + 4,pbVar12 + 4,0x14);
              *pbVar29 = *pbVar29 + 1;
              uVar17 = (uint)*pbVar9;
            }
            iVar23 = iVar23 + 1;
            if ((int)uVar17 <= iVar23) break;
            pbVar12 = pbVar12 + 0x14;
            if (iVar23 == 0x13) {
              return -2000;
            }
          }
        }
        pbVar29 = local_74;
        pbVar9 = local_78;
        bVar14 = *local_78;
        if (1 < bVar14) {
          iVar23 = 0;
          local_78 = local_74;
          local_74 = pbVar9;
          *pbVar29 = 0;
          iVar32 = param_1[10];
          uVar17 = (uint)*pbVar9;
          if (uVar17 != 0) {
            pbVar12 = pbVar9;
            while( true ) {
              iVar23 = iVar23 + 1;
              if (pbVar12[4] == 0) {
                if (0x12 < *pbVar29) {
                  return -2000;
                }
                memcpy(pbVar29 + (short)(ushort)*pbVar29 * 0x14 + 4,pbVar12 + 4,0x14);
                *pbVar29 = *pbVar29 + 1;
                uVar17 = (uint)*pbVar9;
              }
              pbVar12 = pbVar12 + 0x14;
              if ((int)uVar17 <= iVar23) break;
              if (iVar23 == 0x13) {
                return -2000;
              }
            }
          }
          bVar14 = *pbVar29;
          if (bVar14 == 0) {
            iVar23 = FUN_0004ff5c(pbVar9,pbVar29);
            if (iVar23 != 0) {
              return iVar23;
            }
            bVar14 = *pbVar29;
          }
          if (1 < bVar14) {
            iVar23 = 0;
            *pbVar9 = 0;
            uVar17 = (uint)*pbVar29;
            if (uVar17 != 0) {
              pbVar12 = pbVar29;
              while( true ) {
                iVar26 = *(int *)(pbVar12 + 0x14);
                iVar23 = iVar23 + 1;
                if (((*(char *)(iVar26 + 0x14) != '\0') &&
                    (iVar32 <= *(char *)(iVar26 + 0x15) * 0x1000000)) &&
                   (*(char *)(iVar26 + 0x16) * 0x1000000 < iVar32)) {
                  if (0x12 < *pbVar9) {
                    return -2000;
                  }
                  memcpy(pbVar9 + (short)(ushort)*pbVar9 * 0x14 + 4,pbVar12 + 4,0x14);
                  *pbVar9 = *pbVar9 + 1;
                  uVar17 = (uint)*pbVar29;
                }
                pbVar12 = pbVar12 + 0x14;
                if ((int)uVar17 <= iVar23) break;
                if (iVar23 == 0x13) {
                  return -2000;
                }
              }
              if (1 < *pbVar9) {
                *pbVar29 = 0;
                iVar32 = FUN_0004ff5c(pbVar9,pbVar29);
                if (iVar32 != 0) {
                  return iVar32;
                }
              }
            }
          }
          pbVar29 = local_74;
          pbVar9 = local_78;
          bVar14 = *local_78;
          if (1 < bVar14) {
            uVar22 = 0;
            local_78 = local_74;
            local_74 = pbVar9;
            *pbVar29 = 0;
            uVar17 = (uint)*pbVar9;
            if (uVar17 != 0) {
              iVar32 = -0x80000000;
              pbVar12 = pbVar9;
              while( true ) {
                pbVar18 = pbVar12 + 8;
                uVar22 = uVar22 + 1;
                pbVar12 = pbVar12 + 0x14;
                if (iVar32 < *(int *)pbVar18) {
                  iVar32 = *(int *)pbVar18;
                }
                if (uVar22 == uVar17) break;
                if (uVar22 == 0x13) {
                  return -2000;
                }
              }
              iVar23 = 0;
              pbVar12 = pbVar9;
              while( true ) {
                iVar23 = iVar23 + 1;
                if (iVar32 == *(int *)(pbVar12 + 8)) {
                  if (0x12 < *pbVar29) {
                    return -2000;
                  }
                  memcpy(pbVar29 + (short)(ushort)*pbVar29 * 0x14 + 4,pbVar12 + 4,0x14);
                  *pbVar29 = *pbVar29 + 1;
                  uVar17 = (uint)*pbVar9;
                }
                pbVar12 = pbVar12 + 0x14;
                if ((int)uVar17 <= iVar23) break;
                if (iVar23 == 0x13) {
                  return -2000;
                }
              }
            }
            pbVar29 = local_74;
            pbVar9 = local_78;
            bVar14 = *local_78;
            if (1 < bVar14) {
              local_78 = local_74;
              local_74 = pbVar9;
              *pbVar29 = 0;
              uVar17 = (uint)*pbVar9;
              if (uVar17 == 0) {
                return -2000;
              }
              uVar22 = 1;
              pbVar18 = pbVar9 + 4;
              cVar36 = **(char **)(pbVar9 + 0x14);
              iVar32 = 0x14;
              pbVar12 = pbVar18;
              if (uVar17 != 1) {
                do {
                  if (uVar22 == 0x13) {
                    return -2000;
                  }
                  uVar22 = uVar22 + 1;
                  cVar38 = **(char **)(pbVar9 + 0x14 + iVar32);
                  if (cVar36 < cVar38) {
                    pbVar12 = pbVar18 + iVar32;
                    cVar36 = cVar38;
                  }
                  iVar32 = uVar22 * 0x14;
                } while (uVar22 != uVar17);
              }
              if (pbVar12 == (byte *)0x0) {
                return -2000;
              }
              if (0x12 < *pbVar29) {
                return -2000;
              }
              memcpy(pbVar29 + (uint)*pbVar29 * 0x14 + 4,pbVar12,0x14);
              *pbVar29 = *pbVar29 + 1;
              bVar14 = *local_78;
              pbVar9 = local_78;
            }
          }
        }
      }
    }
  }
  local_78 = pbVar9;
  if (bVar14 == 0) {
    return -2000;
  }
  iVar23 = param_1[0x8b];
  iVar32 = param_1[0xb];
  *(undefined1 *)(param_4 + 3) = 1;
  bVar14 = **(byte **)(local_78 + 0x14);
  *(byte *)((int)param_4 + 0xd) = bVar14;
  if (*(char *)(*(int *)(local_78 + 0x14) + 3) == '\x01') {
    uVar15 = *(undefined1 *)(*(int *)(local_78 + 0x14) + 5);
  }
  else {
    uVar15 = 0;
  }
  *(undefined1 *)(param_4 + 4) = uVar15;
  param_4[1] = *(int *)(local_78 + 0xc) + param_1[0x11];
  uVar21 = *(undefined4 *)(local_78 + 8);
  param_4[0x46] = iVar23;
  *param_4 = uVar21;
  uVar16 = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)(param_4 + 5) = uVar16;
  *(undefined1 *)((int)param_4 + 0x15) = uVar16;
  cVar36 = *(char *)((int)param_1 + local_78[5] + 0xd);
  *(char *)((int)param_4 + 0x13) = cVar36;
  if ((char)iVar32 == '\0') {
    bVar34 = *(byte *)(param_3 + 5);
    pbVar9 = (byte *)(param_3 + 0x578);
  }
  else {
    bVar34 = *(byte *)(param_3 + 2);
    pbVar9 = (byte *)(param_3 + 8);
  }
  if (bVar34 != 0) {
    pbVar29 = pbVar9 + (uint)bVar34 * 0x74;
    do {
      if ((((bVar14 & ~((char)bVar14 >> 0x1f)) == *pbVar9) &&
          (pbVar9[2] == 0x7f || *(byte *)((int)param_1 + 0xd) == pbVar9[2])) && (pbVar9[0x12] != 0))
      {
        uVar17 = 0;
        pbVar12 = pbVar9;
        do {
          pbVar18 = pbVar12 + 0x14;
          pbVar12 = pbVar12 + 0xc;
          if (*pbVar18 == 7) {
            uVar21 = *(undefined4 *)(pbVar9 + uVar17 * 0xc + 0x18);
            goto LAB_00051296;
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != pbVar9[0x12]);
      }
      pbVar9 = pbVar9 + 0x74;
    } while (pbVar29 != pbVar9);
  }
  uVar21 = 0x55000000;
LAB_00051296:
  iVar32 = *(int *)(local_78 + 0x14);
  param_4[0x47] = uVar21;
  cVar38 = '\0';
  if (*(char *)(iVar32 + 0x17) != '\0') {
    cVar31 = *(char *)(iVar32 + 0x18);
    cVar38 = '\0';
    if (*(byte *)(param_2 + 0x3194) != 0) {
      uVar17 = 0;
      iVar32 = param_2;
      do {
        pcVar13 = (char *)(iVar32 + 0xce8);
        iVar32 = iVar32 + 0x1ec;
        if (cVar31 == *pcVar13) {
          iVar32 = uVar17 * 0x1ec + param_2;
          cVar38 = '\x01';
          *(char *)((int)param_4 + 0xe) = cVar31;
          if (*(char *)(iVar32 + 0xceb) == '\x01') {
            uVar16 = *(undefined1 *)(iVar32 + 0xced);
          }
          else {
            uVar16 = 0;
          }
          *(undefined1 *)((int)param_4 + 0x11) = uVar16;
          *(undefined1 *)(param_4 + 3) = 2;
          goto LAB_000512f6;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != *(byte *)(param_2 + 0x3194));
      cVar38 = '\0';
    }
  }
LAB_000512f6:
  uVar17 = (uint)*(byte *)(param_2 + 0x10);
  if ((char)param_1[0xb] == '\0') {
    if (uVar17 == 0) goto LAB_00051792;
    bVar34 = cVar38 + 1;
    iVar32 = 0;
    cVar31 = '\0';
    iVar23 = param_2;
    do {
      if ((int)((uint)*(ushort *)(iVar23 + 0xcf6) << 0x16) < 0) {
        uVar16 = 0;
        if (*(char *)(iVar23 + 0xced) != '\x7f') {
          return -2000;
        }
        *(byte *)(param_4 + 3) = bVar34;
        cVar31 = '\x01';
        *(undefined1 *)((int)param_4 + bVar34 + 0xd) = *(undefined1 *)(iVar23 + 0xce8);
        if (*(char *)(iVar23 + 0xceb) == '\x01') {
          uVar16 = *(undefined1 *)(iVar23 + 0xced);
        }
        *(undefined1 *)((int)param_4 + bVar34 + 0x10) = uVar16;
        *(char *)(param_4 + 3) = cVar38 + '\x02';
        uVar17 = (uint)*(byte *)(param_2 + 0x10);
      }
      iVar32 = iVar32 + 1;
      iVar23 = iVar23 + 0x1ec;
    } while (iVar32 < (int)uVar17);
  }
  else {
    cVar31 = '\0';
  }
  if (uVar17 != 0) {
    bVar34 = cVar38 + 1;
    bVar35 = false;
    iVar23 = 0;
    iVar32 = param_2;
    do {
      if (((*(ushort *)(iVar32 + 0xcf6) & 0xc00) != 0) &&
         (uVar22 = (uint)*(byte *)(iVar32 + 0xcec), uVar22 != 0)) {
        pcVar13 = (char *)(iVar32 + 0xcec);
        iVar26 = 0;
        do {
          pcVar13 = pcVar13 + 1;
          iVar26 = iVar26 + 1;
          if (*pcVar13 == cVar36) {
            *(byte *)(param_4 + 3) = bVar34;
            uVar16 = *(undefined1 *)(iVar32 + 0xce8);
            bVar35 = true;
            *(undefined1 *)((int)param_4 + bVar34 + 0x10) = 0;
            *(undefined1 *)((int)param_4 + bVar34 + 0xd) = uVar16;
            *(char *)(param_4 + 3) = cVar38 + '\x02';
            uVar22 = (uint)*(byte *)(iVar32 + 0xcec);
          }
        } while (iVar26 < (int)uVar22);
        uVar17 = (uint)*(byte *)(param_2 + 0x10);
      }
      iVar23 = iVar23 + 1;
      iVar32 = iVar32 + 0x1ec;
    } while (iVar23 < (int)uVar17);
    if ((!bVar35) && (uVar17 != 0)) {
      bVar34 = cVar31 + cVar38 + 1;
      iVar32 = 0;
      iVar23 = param_2;
      do {
        if (((*(ushort *)(iVar23 + 0xcf6) & 0xc00) != 0) &&
           (uVar22 = (uint)*(byte *)(iVar23 + 0xcec), uVar22 != 0)) {
          pcVar13 = (char *)(iVar23 + 0xcec);
          iVar26 = 0;
          do {
            pcVar13 = pcVar13 + 1;
            iVar26 = iVar26 + 1;
            if (*pcVar13 == '\0') {
              *(byte *)(param_4 + 3) = bVar34;
              uVar16 = *(undefined1 *)(iVar23 + 0xce8);
              *(undefined1 *)((int)param_4 + bVar34 + 0x10) = 0;
              *(undefined1 *)((int)param_4 + bVar34 + 0xd) = uVar16;
              *(char *)(param_4 + 3) = cVar31 + cVar38 + '\x02';
              uVar22 = (uint)*(byte *)(iVar23 + 0xcec);
            }
          } while (iVar26 < (int)uVar22);
          uVar17 = (uint)*(byte *)(param_2 + 0x10);
        }
        iVar32 = iVar32 + 1;
        iVar23 = iVar23 + 0x1ec;
      } while (iVar32 < (int)uVar17);
    }
  }
LAB_00051792:
  bVar34 = *(byte *)(param_4 + 3);
  if (3 < bVar34) {
    *(undefined1 *)(param_4 + 3) = 0;
    return -2000;
  }
  if (bVar34 == 3) {
    uVar16 = *(undefined1 *)((int)param_4 + 0xf);
    *(byte *)((int)param_4 + 0xf) = bVar14;
    *(undefined1 *)(param_4 + 4) = *(undefined1 *)((int)param_4 + 0x12);
    *(undefined1 *)((int)param_4 + 0xd) = uVar16;
    *(undefined1 *)((int)param_4 + 0x12) = uVar15;
  }
  else if (bVar34 == 2) {
    uVar16 = *(undefined1 *)((int)param_4 + 0xe);
    *(byte *)((int)param_4 + 0xe) = bVar14;
    *(undefined1 *)(param_4 + 4) = *(undefined1 *)((int)param_4 + 0x11);
    *(undefined1 *)((int)param_4 + 0xd) = uVar16;
    *(undefined1 *)((int)param_4 + 0x11) = uVar15;
  }
  uVar15 = *(undefined1 *)(param_2 + 0x11);
  *(undefined2 *)((int)param_4 + 0x16) = 0xff;
  *(undefined1 *)(param_4 + 5) = uVar15;
  *(undefined1 *)((int)param_4 + 0x15) = uVar15;
  if ((cVar36 != '\0') && (*(byte *)(param_2 + 10) != 0)) {
    uVar17 = 0;
    iVar32 = param_2;
    do {
      pcVar13 = (char *)(iVar32 + 0x1c);
      iVar32 = iVar32 + 0x108;
      if (*pcVar13 == cVar36) {
        iVar32 = param_2 + uVar17 * 0x108;
        *(undefined1 *)((int)param_4 + 0x15) = *(undefined1 *)(iVar32 + 0x1d);
        *(undefined1 *)((int)param_4 + 0x16) = *(undefined1 *)(iVar32 + 0x1e);
        if (*(char *)(iVar32 + 0x1f) == '\0') {
          return 0;
        }
        iVar23 = FUN_0005240c(param_2 + uVar17 * 0x108 + 0x1c);
        uVar17 = (uint)*(byte *)(param_4 + 5);
        if (uVar17 != 0) {
          uVar22 = 0;
          uVar37 = (uint)*(byte *)((int)param_4 + 0x15);
          piVar39 = param_4 + uVar37 + 6;
          do {
            piVar10 = piVar39 + -uVar37;
            iVar26 = iVar32;
            if (uVar37 != 0) {
              do {
                piVar1 = (int *)(iVar26 + 0x24);
                iVar26 = iVar26 + uVar17 * 4;
                piVar11 = piVar10 + 1;
                *piVar10 = (int)((ulonglong)((longlong)iVar23 * (longlong)*piVar1) >> 0x20) << 2;
                piVar10 = piVar11;
              } while (piVar39 != piVar11);
            }
            uVar22 = uVar22 + 1;
            iVar32 = iVar32 + 4;
            piVar39 = piVar39 + 8;
          } while (uVar22 != uVar17);
        }
        *(undefined1 *)((int)param_4 + 0x17) = 1;
        return 0;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != *(byte *)(param_2 + 10));
  }
  return 0;
  while( true ) {
    if (4 < *(byte *)(*pcVar13 * 0x26 + iVar23 + 0x182)) {
      bVar35 = false;
    }
    if (pcVar19 == pcVar13) break;
LAB_0005091e:
    pcVar13 = pcVar13 + 1;
    if ((int)(uint)*(byte *)(iVar23 + 0x179) <= (int)*pcVar13) goto LAB_0005092a;
  }
  if (!bVar35) goto LAB_00050b9c;
  cVar36 = *(char *)(iVar32 + 0xcff);
  if (cVar36 != '\0') goto LAB_00050c4a;
LAB_00050934:
  if (*(char *)(iVar32 + 0xd00) != '\0') goto LAB_00050b9c;
LAB_0005093e:
  if (*(char *)(iVar32 + 0xd01) != '\0') goto LAB_00050b9c;
  iVar20 = (uint)*(byte *)((int)param_1 + 0x2e) << 0x18;
  iVar23 = 0;
  iVar5 = 0x7fffffff;
  if ((char)param_1[9] != '\0') {
    uVar17 = param_1[0xc];
    iVar23 = param_1[10];
    iVar5 = param_1[0xb];
    iVar4 = param_1[0xd];
    if ((int)uVar17 < 2) {
      uVar17 = 1;
    }
    else if (uVar17 != 2) {
      return -2000;
    }
    uVar22 = (int)*(char *)(iVar32 + 0xce8) & ~((int)*(char *)(iVar32 + 0xce8) >> 0x1f);
    FUN_000506d8(local_68);
    iVar8 = FUN_0004fdd4(param_3,uVar22,bVar14,(char)iVar5);
    if ((char)iVar5 != '\0' && iVar8 == 0) {
      iVar8 = FUN_0004fdd4(param_3,uVar22,bVar14,0);
    }
    if (iVar8 == 0) {
      iVar5 = 0x7fffffff;
      bVar14 = *(byte *)((int)local_c8 + 0xd);
      iVar23 = 0;
    }
    else {
      uVar25 = (uint)*(byte *)(iVar8 + 0x12);
      uVar22 = 0xffffffff;
      uVar37 = 0;
      if (uVar25 != 0) {
        do {
          iVar5 = uVar22 * 0xc + iVar8;
          uVar22 = uVar37;
          while (pbVar12 = (byte *)(iVar5 + 0x20), iVar5 = iVar5 + 0xc, *pbVar12 != uVar17) {
            uVar22 = uVar22 + 1;
            if (uVar22 == uVar25) goto LAB_00050d48;
          }
          iVar5 = uVar22 * 0xc + iVar8;
          FUN_0004ffe0(local_68,local_68 + 1,*(undefined4 *)(iVar5 + 0x18),
                       *(undefined1 *)(iVar5 + 0x1c),iVar4);
          uVar25 = (uint)*(byte *)(iVar8 + 0x12);
          uVar37 = uVar22 + 1;
        } while ((int)uVar37 < (int)uVar25);
      }
LAB_00050d48:
      if (local_68[1] == -1) {
        uVar22 = 0xffffffff;
        if (uVar17 == 1) {
          cVar36 = '\x02';
        }
        else {
          cVar36 = '\x01';
        }
        while ((int)(uVar22 + 1) < (int)uVar25) {
          iVar5 = uVar22 * 0xc + iVar8;
          uVar22 = uVar22 + 1;
          while (pcVar13 = (char *)(iVar5 + 0x20), iVar5 = iVar5 + 0xc, *pcVar13 != cVar36) {
            uVar22 = uVar22 + 1;
            if (uVar22 == uVar25) goto LAB_00051f08;
          }
          iVar5 = uVar22 * 0xc + iVar8;
          FUN_0004ffe0(local_68,local_68 + 1,*(undefined4 *)(iVar5 + 0x18),
                       *(undefined1 *)(iVar5 + 0x1c),iVar4);
          uVar25 = (uint)*(byte *)(iVar8 + 0x12);
        }
LAB_00051f08:
        if (local_68[1] == -1) {
          return -2000;
        }
      }
      bVar14 = *(byte *)((int)local_c8 + 0xd);
      iVar23 = iVar23 - local_68[0];
      iVar5 = local_68[0];
    }
  }
  bVar34 = *(byte *)(iVar32 + 0xce8);
  iVar4 = param_1[0xb];
  local_70 = 0;
  local_6c = 0;
  bVar27 = bVar34 & ~((char)bVar34 >> 0x1f);
  if ((char)iVar4 == '\0') {
    bVar2 = *(byte *)(param_3 + 5);
    pbVar12 = (byte *)(param_3 + 0x578);
  }
  else {
    bVar2 = *(byte *)(param_3 + 2);
    pbVar12 = (byte *)(param_3 + 8);
  }
  cVar38 = (char)param_1;
  cVar36 = (char)local_c8;
  if (bVar2 != 0) {
    pbVar7 = pbVar12 + (uint)bVar2 * 0x74;
    pbVar18 = pbVar12;
    do {
      while ((bVar27 != *pbVar18 || (bVar14 != pbVar18[2]))) {
        pbVar18 = pbVar18 + 0x74;
        if (pbVar7 == pbVar18) goto LAB_000509b8;
      }
      if (pbVar18[8] != 0) goto LAB_00050c32;
      pbVar18 = pbVar18 + 0x74;
    } while (pbVar7 != pbVar18);
LAB_000509b8:
    pbVar18 = pbVar12;
    do {
      while ((bVar27 != *pbVar18 || (bVar14 != pbVar18[2]))) {
        pbVar18 = pbVar18 + 0x74;
        if (pbVar7 == pbVar18) goto LAB_000509e4;
      }
      if (pbVar18[3] != 0) goto LAB_00050c66;
      pbVar18 = pbVar18 + 0x74;
    } while (pbVar7 != pbVar18);
LAB_000509e4:
    pbVar18 = pbVar12;
    do {
      while ((*pbVar18 != 0x3f || (bVar14 != pbVar18[2]))) {
        pbVar18 = pbVar18 + 0x74;
        if (pbVar18 == pbVar7) goto LAB_00050a12;
      }
      if (pbVar18[8] != 0) goto LAB_00050c9e;
      pbVar18 = pbVar18 + 0x74;
    } while (pbVar18 != pbVar7);
LAB_00050a12:
    pbVar18 = pbVar12;
    do {
      while ((*pbVar18 != 0x3f || (bVar14 != pbVar18[2]))) {
        pbVar18 = pbVar18 + 0x74;
        if (pbVar18 == pbVar7) goto LAB_00050a40;
      }
      if (pbVar18[3] != 0) goto LAB_00050e50;
      pbVar18 = pbVar18 + 0x74;
    } while (pbVar18 != pbVar7);
  }
LAB_00050a40:
  if (*(char *)(iVar32 + 0xcf8) == '\0') {
LAB_00051560:
    iVar8 = 0;
    if (bVar14 == 0) goto LAB_000516a6;
    iVar8 = 0;
    if (*(byte *)(param_2 + 10) != 0) {
      uVar17 = 0;
      iVar8 = param_2;
LAB_00051584:
      if ((bVar14 != *(byte *)(iVar8 + 0x1c)) || (*(char *)(iVar8 + 0x1f) == '\0'))
      goto LAB_00051576;
      iVar8 = FUN_0005240c(uVar17 * 0x108 + 0x1c + param_2,*(undefined1 *)(param_2 + 0x11));
      uVar22 = (uint)*(byte *)(uVar17 * 0x108 + param_2 + 0x1d);
      if (uVar22 == 0) {
        iVar28 = 0;
      }
      else {
        uVar37 = (uint)*(byte *)(param_2 + 0x11);
        iVar28 = 0;
        uVar25 = 0;
        piVar39 = (int *)(param_2 + 0x20 + (uVar17 * 0x42 + uVar37) * 4);
        do {
          if (uVar37 == 0) {
            iVar24 = 0;
          }
          else {
            piVar10 = piVar39 + -uVar37;
            iVar24 = 0;
            do {
              piVar10 = piVar10 + 1;
              iVar24 = iVar24 + (*piVar10 >> 5);
            } while (piVar39 != piVar10);
          }
          uVar25 = uVar25 + 1;
          piVar39 = piVar39 + uVar37;
          if (iVar28 < iVar24) {
            iVar28 = iVar24;
          }
        } while (uVar25 != uVar22);
      }
      iVar8 = (int)((ulonglong)((longlong)iVar28 * (longlong)iVar8) >> 0x20) * 4;
      if (iVar8 == 0x1000000) {
LAB_0005199a:
        iVar8 = 0;
        goto LAB_00051648;
      }
      iVar8 = FUN_000522ec(iVar8,7,local_68);
      if ((int)(local_68[0] - 7U) < 1) {
        iVar8 = iVar8 >> (7U - local_68[0] & 0xff);
      }
      else {
        iVar8 = iVar8 << (local_68[0] - 7U & 0xff);
      }
    }
LAB_00051648:
    if ((char)iVar4 == '\0') {
      bVar14 = *(byte *)(param_3 + 5);
    }
    else {
      bVar14 = *(byte *)(param_3 + 2);
    }
    if (bVar14 != 0) {
      pbVar7 = pbVar12 + (uint)bVar14 * 0x74;
      pbVar18 = pbVar12;
      do {
        if (((bVar27 == *pbVar18) && (pbVar18[2] == 0)) && (pbVar18[8] != 0)) goto LAB_0005168a;
        pbVar18 = pbVar18 + 0x74;
      } while (pbVar7 != pbVar18);
      pbVar18 = pbVar12;
      do {
        if (((bVar27 == *pbVar18) && (pbVar18[2] == 0)) && (pbVar18[3] != 0)) goto LAB_0005197c;
        pbVar18 = pbVar18 + 0x74;
      } while (pbVar7 != pbVar18);
      pbVar18 = pbVar12;
      do {
        if (((*pbVar18 == 0x3f) && (pbVar18[2] == 0)) && (pbVar18[8] != 0)) goto LAB_00051a50;
        pbVar18 = pbVar18 + 0x74;
        pbVar30 = pbVar12;
      } while (pbVar7 != pbVar18);
      do {
        if (((*pbVar30 == 0x3f) && (pbVar30[2] == 0)) && (pbVar30[3] != 0)) goto LAB_00051a8c;
        pbVar30 = pbVar30 + 0x74;
      } while (pbVar7 != pbVar30);
    }
    if (*(char *)(iVar32 + 0xcf8) == '\0') {
LAB_00051eea:
      iVar8 = iVar8 + local_70;
      goto LAB_000516a6;
    }
    if ((*(char *)(iVar32 + 0xced) != '\0') && (*(char *)(iVar32 + 0xced) != '\x7f')) {
      if (*(byte *)(iVar32 + 0xcec) == 0) goto LAB_00051eea;
      pcVar13 = (char *)(param_2 + 0xced + local_c0 * 0x1ec);
      do {
        if ((char *)(param_2 + 0xcec + local_c0 * 0x1ec + (uint)*(byte *)(iVar32 + 0xcec)) ==
            pcVar13) goto LAB_00051eea;
        pcVar13 = pcVar13 + 1;
      } while (*pcVar13 != '\0');
    }
    iVar4 = FUN_00050148(iVar26,0,&local_70);
    if (iVar4 != 0) {
      return -2000;
    }
    cVar31 = (char)param_1[0x13];
    iVar8 = iVar8 + local_70;
    goto joined_r0x000516ac;
  }
  if (*(byte *)(iVar32 + 0xced) != 0x7f && *(byte *)(iVar32 + 0xced) != bVar14) {
    if (*(byte *)(iVar32 + 0xcec) == 0) goto LAB_00051560;
    pbVar18 = (byte *)(param_2 + 0xced + local_c0 * 0x1ec);
    do {
      if ((byte *)(param_2 + 0xcec + local_c0 * 0x1ec + (uint)*(byte *)(iVar32 + 0xcec)) == pbVar18)
      goto LAB_00051560;
      pbVar18 = pbVar18 + 1;
    } while (bVar14 != *pbVar18);
  }
  iVar4 = FUN_00050148(iVar26,bVar14,&local_6c);
  if (iVar4 != 0) {
    return -2000;
  }
  iVar8 = local_6c;
  if ((char)param_1[0x13] != '\0') goto LAB_00050e7e;
  goto LAB_00050aa8;
LAB_0005092a:
  cVar36 = *(char *)(iVar32 + 0xcff);
  if (cVar36 == '\0') goto LAB_00050934;
LAB_00050c4a:
  if (cVar36 != '\x01') goto LAB_00050b9c;
  goto LAB_0005093e;
LAB_00050c32:
  while (((bVar27 != *pbVar12 || (bVar14 != pbVar12[2])) || (pbVar12[8] == 0))) {
    pbVar12 = pbVar12 + 0x74;
    if (pbVar12 == pbVar7) {
      return -2000;
    }
  }
  goto LAB_00050e70;
LAB_00050c66:
  while (((bVar27 != *pbVar12 || (bVar14 != pbVar12[2])) || (pbVar12[3] == 0))) {
    pbVar12 = pbVar12 + 0x74;
    if (pbVar12 == pbVar7) {
      return -2000;
    }
  }
  goto LAB_0005176e;
LAB_00050c9e:
  while (((*pbVar12 != 0x3f || (bVar14 != pbVar12[2])) || (pbVar12[8] == 0))) {
    pbVar12 = pbVar12 + 0x74;
    if (pbVar12 == pbVar7) {
      return -2000;
    }
  }
LAB_00050e70:
  iVar8 = *(int *)(pbVar12 + 0xc);
  goto LAB_00050e74;
LAB_00050e50:
  while (((*pbVar12 != 0x3f || (bVar14 != pbVar12[2])) || (pbVar12[3] == 0))) {
    pbVar12 = pbVar12 + 0x74;
    if (pbVar12 == pbVar7) {
      return -2000;
    }
  }
LAB_0005176e:
  iVar8 = *(int *)(pbVar12 + 4);
LAB_00050e74:
  if ((char)param_1[0x13] != '\0') goto LAB_00050e7e;
  goto LAB_00050aac;
LAB_00051576:
  uVar17 = uVar17 + 1;
  iVar8 = iVar8 + 0x108;
  if (uVar17 == *(byte *)(param_2 + 10)) goto LAB_0005199a;
  goto LAB_00051584;
LAB_0005168a:
  while (((bVar27 != *pbVar12 || (pbVar12[2] != 0)) || (pbVar12[8] == 0))) {
    pbVar12 = pbVar12 + 0x74;
    if (pbVar7 == pbVar12) {
      return -2000;
    }
  }
  goto LAB_0005169e;
LAB_0005197c:
  while (((bVar27 != *pbVar12 || (pbVar12[2] != 0)) || (pbVar12[3] == 0))) {
    pbVar12 = pbVar12 + 0x74;
    if (pbVar7 == pbVar12) {
      return -2000;
    }
  }
  goto LAB_00051990;
LAB_00051a50:
  while (((*pbVar12 != 0x3f || (pbVar12[2] != 0)) || (pbVar12[8] == 0))) {
    pbVar12 = pbVar12 + 0x74;
    if (pbVar7 == pbVar12) {
      return -2000;
    }
  }
LAB_0005169e:
  iVar8 = iVar8 + *(int *)(pbVar12 + 0xc);
  goto LAB_000516a6;
LAB_00051a8c:
  while (((*pbVar12 != 0x3f || (pbVar12[2] != 0)) || (pbVar12[3] == 0))) {
    pbVar12 = pbVar12 + 0x74;
    if (pbVar7 == pbVar12) {
      return -2000;
    }
  }
LAB_00051990:
  iVar8 = iVar8 + *(int *)(pbVar12 + 4);
LAB_000516a6:
  cVar31 = (char)param_1[0x13];
joined_r0x000516ac:
  if (cVar31 == '\0') {
LAB_00050aa8:
    bVar34 = *(byte *)(iVar32 + 0xce8);
LAB_00050aac:
    if ((char)bVar34 < '\0') {
      uVar17 = (uint)*pbVar9;
      if (0x12 < uVar17) {
        return -2000;
      }
      iVar4 = uVar17 * 0x14;
      memset(pbVar9 + iVar4 + 4,0,0x14);
      *pbVar9 = *pbVar9 + 1;
      FUN_0004fcf0(pbVar9 + iVar4 + 4,iVar5,iVar23,param_1[0x10],iVar20,iVar8,param_1[0x12],1);
      pbVar9[iVar4 + 5] = cVar36 - cVar38;
      *(int *)(pbVar9 + uVar17 * 0x14 + 0x14) = iVar26;
      pbVar9[iVar4 + 4] = 0;
    }
  }
  else if (*(char *)(iVar32 + 0xcfc) == '\0') {
LAB_00050e7e:
    uVar17 = (uint)*pbVar29;
    if (0x12 < uVar17) {
      return -2000;
    }
    iVar4 = uVar17 * 0x14;
    memset(pbVar29 + iVar4 + 4,0,0x14);
    *pbVar29 = *pbVar29 + 1;
    FUN_0004fcf0(pbVar29 + iVar4 + 4,iVar5,iVar23,param_1[0x10],iVar20,iVar8,param_1[0x12],0);
    pbVar29[iVar4 + 5] = cVar36 - cVar38;
    *(int *)(pbVar29 + uVar17 * 0x14 + 0x14) = iVar26;
    pbVar29[iVar4 + 4] = 0;
  }
  else if (((char)param_1[9] == '\0') ||
          (*(char *)(iVar32 + 0xcfe) * 0x1000000 < param_1[10] &&
           param_1[10] <= *(char *)(iVar32 + 0xcfd) * 0x1000000)) {
    uVar17 = (uint)*pbVar9;
    if (0x12 < uVar17) {
      return -2000;
    }
    iVar4 = uVar17 * 0x14;
    memset(pbVar9 + iVar4 + 4,0,0x14);
    *pbVar9 = *pbVar9 + 1;
    FUN_0004fcf0(pbVar9 + iVar4 + 4,iVar5,iVar23,param_1[0x10],iVar20,iVar8,param_1[0x12],0);
    pbVar9[iVar4 + 5] = cVar36 - cVar38;
    *(int *)(pbVar9 + uVar17 * 0x14 + 0x14) = iVar26;
    pbVar9[iVar4 + 4] = 1;
    if ((char)param_1[9] == '\0') {
      pbVar9 = pbVar9 + iVar4 + 8;
      pbVar9[0] = 0;
      pbVar9[1] = 0;
      pbVar9[2] = 0;
      pbVar9[3] = 0;
    }
    else {
      *(int *)(pbVar9 + iVar4 + 8) =
           param_1[10] + *(char *)(*(int *)(pbVar9 + uVar17 * 0x14 + 0x14) + 0x15) * -0x1000000;
    }
  }
LAB_00050b9c:
  iVar32 = iVar32 + 0x1ec;
  local_c0 = local_c0 + 1;
  if ((int)(uint)*(byte *)(param_2 + 0x3194) <= local_c0) goto LAB_00050bb0;
  goto LAB_000508a4;
}
