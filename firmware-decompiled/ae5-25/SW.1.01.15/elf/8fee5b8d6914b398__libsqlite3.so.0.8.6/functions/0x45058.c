// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040854、FUN_0001ead0、FUN_00042b98、FUN_0001c60c、FUN_00032260，操作全局量 LAB_00045088、LAB_000457de，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045058
// 地址：0x45058
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte * FUN_00045058(int param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  byte *pbVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte bVar11;
  ushort *puVar13;
  ushort *puVar12;
  byte **ppbVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  undefined4 *puVar23;
  uint uVar24;
  ushort uVar25;
  int iVar26;
  code *pcVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  size_t sVar31;
  int iVar32;
  uint uVar33;
  byte *pbVar34;
  size_t *psVar35;
  byte **ppbVar36;
  int iVar37;
  int iVar38;
  void *pvVar39;
  int iVar40;
  char *pcVar41;
  undefined1 *puVar42;
  uint uVar43;
  int iVar44;
  undefined4 *puVar45;
  uint uVar46;
  ushort *puVar47;
  int *piVar48;
  size_t *psVar49;
  size_t *psVar50;
  uint *puVar51;
  undefined1 *puVar52;
  int *piVar53;
  int iVar54;
  undefined2 *puVar55;
  int iVar56;
  int *piVar57;
  uint uVar58;
  ushort *puVar59;
  byte *pbVar60;
  byte **ppbVar61;
  byte *local_180;
  int local_174;
  int local_170;
  int local_16c;
  int *local_168;
  int *local_164;
  uint local_158;
  int local_154;
  size_t *local_14c;
  int local_140;
  uint *local_13c;
  int local_130;
  ushort *local_128;
  int *local_11c;
  byte *local_108;
  byte *local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined4 auStack_f8 [2];
  undefined2 local_f0 [4];
  int iStack_e8;
  int local_e4 [3];
  undefined1 auStack_d8 [4];
  byte abStack_d4 [12];
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8 [5];
  int local_a4 [5];
  ushort local_90 [10];
  size_t local_7c [5];
  byte *local_68 [5];
  byte *local_54 [5];
  byte *local_40;
  int local_3c;

  iVar26 = *(int *)(*(int *)(param_1 + 4) + 0x24);
  local_180 = (byte *)(int)*(char *)(param_1 + 0x44);
  local_154 = 0;
  pbVar60 = *(byte **)(param_1 + (int)(local_180 + 0x1e) * 4);
LAB_00045088:
  do {
    if (local_180 != (byte *)0x0) {
      if ((pbVar60[1] != 0) ||
         (pbVar5 = (byte *)0x0, (uint)(iVar26 << 1) / 3 < (uint)*(ushort *)(pbVar60 + 0x10))) {
        iVar40 = *(int *)(param_1 + (int)(local_180 + 0x1d) * 4);
        uVar43 = (uint)*(ushort *)(param_1 + (int)(local_180 + 0x27) * 2);
        pbVar5 = (byte *)FUN_00040854(*(undefined4 *)(iVar40 + 0x48));
        if (pbVar5 == (byte *)0x0) {
          if ((((pbVar60[3] == 0) || (pbVar60[1] != 1)) ||
              (*(short *)(pbVar60 + 0x16) != *(short *)(pbVar60 + 0x12))) ||
             ((*(int *)(iVar40 + 0x54) == 1 || (*(ushort *)(iVar40 + 0x12) != uVar43)))) {
            iVar6 = FUN_0001ead0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x20));
            bVar11 = *(byte *)(param_1 + 0x43);
            local_fc = 0;
            uVar46 = bVar11 & 1;
            iVar15 = *(int *)(iVar40 + 0x34);
            local_108 = (byte *)0x0;
            local_100 = 0;
            local_c8 = 0;
            local_c0 = 0;
            if (iVar6 != 0) {
              uVar16 = (uint)*(byte *)(iVar40 + 1);
              local_158 = uVar16 + *(ushort *)(iVar40 + 0x12);
              if (local_158 < 2) {
                local_168 = (int *)0x0;
LAB_000457de:
                local_13c = (uint *)(*(int *)(iVar40 + 0x38) + *(byte *)(iVar40 + 5) + 8);
              }
              else {
                if (uVar43 == 0) {
                  local_158 = 2 - uVar46;
                  uVar16 = local_158 - uVar16;
                  local_168 = (int *)0x0;
                }
                else {
                  if (uVar43 == local_158) {
                    local_158 = 2 - uVar46;
                    local_168 = (int *)((uVar43 - 2) + uVar46);
                    goto LAB_000457de;
                  }
                  local_168 = (int *)(uVar43 - 1);
                  local_158 = 2 - uVar46;
                  uVar16 = ((int)local_168 + local_158) - uVar16;
                }
                if (*(ushort *)(iVar40 + 0x12) == uVar16) goto LAB_000457de;
                uVar25 = *(ushort *)(*(int *)(iVar40 + 0x40) + uVar16 * 2);
                local_13c = (uint *)(*(int *)(iVar40 + 0x38) +
                                    ((uint)*(ushort *)(iVar40 + 0x14) &
                                    ((uVar25 & 0xff) << 8 | (uint)(uVar25 >> 8))));
              }
              uVar43 = local_158;
              uVar46 = *local_13c;
              puVar23 = auStack_f8 + local_158;
              local_104 = (byte *)(uVar46 << 0x18 | (uVar46 >> 8 & 0xff) << 0x10 |
                                   (uVar46 >> 0x10 & 0xff) << 8 | uVar46 >> 0x18);
              local_174 = 0;
              uVar46 = local_158;
              piVar57 = local_e4 + local_158;
              while( true ) {
                local_108 = (byte *)FUN_00042b98(iVar15,local_104,piVar57,0,0);
                if (local_108 != (byte *)0x0) break;
                uVar16 = uVar46 - 1;
                local_174 = local_174 +
                            *(ushort *)(*piVar57 + 0x12) + 1 + (uint)*(byte *)(*piVar57 + 1);
                local_170 = 0;
                if (uVar46 == 0) {
                  uVar46 = local_174 + 3U & 0xfffffffc;
                  local_c0 = FUN_0001c60c(uVar46 * 6 + *(int *)(iVar15 + 0x20));
                  if (local_c0 == 0) {
                    local_108 = (byte *)0x7;
                    goto LAB_0004536a;
                  }
                  local_bc = local_c0 + uVar46 * 4;
                  iVar28 = local_bc + uVar46 * 2;
                  local_c4 = local_e4[0];
                  uVar46 = (uint)*(byte *)(local_e4[0] + 3);
                  uVar16 = (uint)*(byte *)(local_e4[0] + 4);
                  iVar29 = local_158 + 1;
                  iVar18 = uVar16 * 4;
                  puVar52 = (undefined1 *)0x0;
                  iVar30 = 0;
                  iVar44 = local_e4[0];
                  goto LAB_0004543e;
                }
                uVar58 = (int)local_168 + uVar16;
                if ((uVar58 == *(ushort *)(iVar40 + 0x16)) && (*(byte *)(iVar40 + 1) != 0)) {
                  pcVar27 = *(code **)(iVar40 + 0x4c);
                  uVar46 = **(uint **)(iVar40 + 0x20);
                  puVar23[-1] = *(uint **)(iVar40 + 0x20);
                  local_104 = (byte *)(uVar46 << 0x18 | (uVar46 >> 8 & 0xff) << 0x10 |
                                       (uVar46 >> 0x10 & 0xff) << 8 | uVar46 >> 0x18);
                  sVar7 = (*pcVar27)(iVar40);
                  local_7c[uVar16] = sVar7;
                  *(undefined1 *)(iVar40 + 1) = 0;
                }
                else {
                  uVar25 = *(ushort *)
                            (*(int *)(iVar40 + 0x40) + (uVar58 - *(byte *)(iVar40 + 1)) * 2);
                  pcVar27 = *(code **)(iVar40 + 0x4c);
                  puVar51 = (uint *)(*(int *)(iVar40 + 0x38) +
                                    ((uint)*(ushort *)(iVar40 + 0x14) &
                                    ((uVar25 & 0xff) << 8 | (uint)(uVar25 >> 8))));
                  puVar23[-1] = puVar51;
                  uVar17 = *puVar51;
                  local_104 = (byte *)(uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                                       (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18);
                  sVar7 = (*pcVar27)(iVar40,puVar51);
                  uVar25 = *(ushort *)(iVar15 + 0x16);
                  local_7c[uVar16] = sVar7;
                  if ((int)((uint)uVar25 << 0x1d) < 0) {
                    if (*(int *)(iVar15 + 0x24) <
                        (int)((int)puVar51 + (sVar7 - *(int *)(iVar40 + 0x38)))) {
                      local_108 = (byte *)FUN_00032260(0xff43);
                      memset(local_e4,0,uVar46 << 2);
                      goto LAB_0004536a;
                    }
                    memcpy((void *)((int)puVar51 + (iVar6 - *(int *)(iVar40 + 0x38))),puVar51,sVar7)
                    ;
                    puVar23[-1] = (int)puVar51 + (iVar6 - *(int *)(iVar40 + 0x38));
                  }
                  if (local_108 == (byte *)0x0) {
                    FUN_0003290c(iVar40,uVar58 - *(byte *)(iVar40 + 1),sVar7,&local_108);
                  }
                }
                puVar23 = puVar23 + -1;
                uVar46 = uVar16;
                piVar57 = piVar57 + -1;
              }
              local_170 = 0;
              memset(local_e4,0,(uVar46 + 1) * 4);
              goto LAB_0004536a;
            }
            pbVar5 = (byte *)0x7;
            goto LAB_000453a6;
          }
          if (*(short *)(pbVar60 + 0x16) == 0) {
            pbVar5 = (byte *)FUN_00032260(0xfdee);
          }
          else {
            iVar6 = *(int *)(pbVar60 + 0x34);
            local_68[0] = (byte *)FUN_00043edc(iVar6,local_7c,local_54,0,0);
            pbVar5 = local_68[0];
            if (local_68[0] == (byte *)0x0) {
              local_40 = *(byte **)(pbVar60 + 0x20);
              local_90[0] = (**(code **)(pbVar60 + 0x4c))(pbVar60);
              FUN_0003231c(local_7c[0],0xd);
              local_68[0] = (byte *)FUN_00032c94(local_7c[0],1,&local_40,local_90);
              pbVar5 = local_68[0];
              if (local_68[0] == (byte *)0x0) {
                *(ushort *)(local_7c[0] + 0x10) =
                     ((-2 - local_90[0]) - *(short *)(local_7c[0] + 0xe)) +
                     (short)*(undefined4 *)(iVar6 + 0x24);
                if (*(char *)(iVar6 + 0x11) != '\0') {
                  FUN_0004449c(iVar6,local_54[0],5,*(undefined4 *)(iVar40 + 0x54),local_68);
                  if ((*(ushort *)(local_7c[0] + 0xc) < local_90[0]) && (local_68[0] == (byte *)0x0)
                     ) {
                    FUN_00044590(local_7c[0],local_40,local_68);
                  }
                }
                pbVar5 = local_68[0];
                uVar25 = *(ushort *)
                          (*(int *)(pbVar60 + 0x40) + (*(ushort *)(pbVar60 + 0x12) - 1) * 2);
                pbVar10 = (byte *)(*(int *)(pbVar60 + 0x38) +
                                  ((uint)*(ushort *)(pbVar60 + 0x14) &
                                  ((uVar25 & 0xff) << 8 | (uint)(uVar25 >> 8))));
                pbVar21 = pbVar10;
                do {
                  pbVar19 = pbVar21;
                  pbVar21 = pbVar19 + 1;
                } while ((pbVar21 < pbVar10 + 9 & *pbVar19 >> 7) != 0);
                pbVar10 = abStack_d4;
                do {
                  pbVar20 = pbVar21 + 1;
                  bVar11 = *pbVar21 >> 7;
                  pbVar34 = pbVar10 + 1;
                  local_40 = pbVar20;
                  *pbVar10 = *pbVar21;
                  if (pbVar19 + 10 <= pbVar20) {
                    bVar11 = 0;
                  }
                  pbVar21 = pbVar20;
                  pbVar10 = pbVar34;
                } while (bVar11 != 0);
                if (pbVar5 == (byte *)0x0) {
                  FUN_00044ea0(iVar40,*(undefined2 *)(iVar40 + 0x12),auStack_d8,
                               (int)pbVar34 - (int)auStack_d8,0,*(undefined4 *)(pbVar60 + 0x54),
                               local_68);
                }
                *(uint *)(*(int *)(iVar40 + 0x38) + (uint)*(byte *)(iVar40 + 5) + 8) =
                     (int)local_54[0] << 0x18 | ((uint)local_54[0] >> 8 & 0xff) << 0x10 |
                     ((uint)local_54[0] >> 0x10 & 0xff) << 8 | (uint)local_54[0] >> 0x18;
                if (local_7c[0] != 0) {
                  FUN_0004264c(*(undefined4 *)(local_7c[0] + 0x48));
                }
                pbVar5 = local_68[0];
              }
            }
          }
          goto LAB_000453b2;
        }
        pbVar60[1] = 0;
        FUN_0004264c(*(undefined4 *)(pbVar60 + 0x48));
        *(char *)(param_1 + 0x44) = *(char *)(param_1 + 0x44) + -1;
      }
      goto LAB_000450c8;
    }
    pbVar5 = (byte *)0x0;
    if (pbVar60[1] == 0) goto LAB_000450c8;
    iVar40 = *(int *)(pbVar60 + 0x34);
    local_54[0] = local_180;
    local_40 = local_180;
    local_68[0] = (byte *)FUN_00040854(*(undefined4 *)(pbVar60 + 0x48));
    if (local_68[0] == (byte *)0x0) {
      local_68[0] = (byte *)FUN_00043edc(iVar40,local_54,&local_40,*(undefined4 *)(pbVar60 + 0x54),0
                                        );
      if (local_68[0] != (byte *)0x0) {
        if (*(char *)(iVar40 + 0x11) != '\0') goto LAB_000457f4;
        goto LAB_000450ac;
      }
      FUN_0004467c(pbVar60,local_54[0],local_68);
      if (*(char *)(iVar40 + 0x11) != '\0') {
LAB_000457f4:
        FUN_0004449c(iVar40,local_40,5,*(undefined4 *)(pbVar60 + 0x54),local_68);
      }
      pbVar5 = local_54[0];
      if (local_68[0] != (byte *)0x0) goto LAB_000450ac;
      memcpy(local_54[0] + 0x16,pbVar60 + 0x16,(uint)pbVar60[1] << 1);
      memcpy(pbVar5 + 0x20,pbVar60 + 0x20,(uint)pbVar60[1] << 2);
      pbVar5[1] = pbVar60[1];
      FUN_0003231c(pbVar60,**(byte **)(pbVar5 + 0x38) & 0xf7);
      *(uint *)(*(int *)(pbVar60 + 0x38) + (uint)pbVar60[5] + 8) =
           (int)local_40 << 0x18 | ((uint)local_40 >> 8 & 0xff) << 0x10 |
           ((uint)local_40 >> 0x10 & 0xff) << 8 | (uint)local_40 >> 0x18;
      *(byte **)(param_1 + 0x7c) = local_54[0];
      pbVar60 = local_54[0];
    }
    else {
LAB_000450ac:
      *(undefined4 *)(param_1 + 0x7c) = 0;
      if (local_54[0] == (byte *)0x0) {
        pbVar5 = local_68[0];
LAB_000450c8:
        if (local_154 != 0) {
          FUN_0001ebc0(local_154);
        }
        return pbVar5;
      }
      FUN_0004264c(*(undefined4 *)(local_54[0] + 0x48));
      pbVar5 = local_68[0];
      if (local_68[0] != (byte *)0x0) goto LAB_000450c8;
      pbVar60 = *(byte **)(param_1 + 0x7c);
    }
    *(undefined1 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x50) = 0;
    local_180 = (byte *)0x1;
  } while( true );
LAB_0004543e:
  pcVar41 = *(char **)(iVar44 + 0x38);
  puVar47 = (ushort *)(pcVar41 + *(ushort *)(iVar44 + 0xe));
  uVar25 = *(ushort *)(iVar44 + 0x14);
  if (*pcVar41 != **(char **)(local_e4[0] + 0x38)) goto LAB_00045954;
  memset((void *)(local_bc + local_c8 * 2),0,
         ((uint)*(byte *)(iVar44 + 1) + (uint)*(ushort *)(iVar44 + 0x12)) * 2);
  if (*(char *)(iVar44 + 1) != '\0') {
    uVar58 = (uint)*(ushort *)(iVar44 + 0x16);
    if (uVar58 != 0) {
      puVar59 = puVar47 + -1;
      puVar23 = (undefined4 *)(local_c0 + local_c8 * 4);
      do {
        puVar59 = puVar59 + 1;
        *puVar23 = pcVar41 + ((uint)uVar25 & ((*puVar59 & 0xff) << 8 | (uint)(*puVar59 >> 8)));
        puVar23 = puVar23 + 1;
      } while (puVar47 + (uVar58 - 1) != puVar59);
      local_c8 = local_c8 + uVar58;
      puVar47 = puVar47 + uVar58;
      if (*(char *)(iVar44 + 1) == '\0') goto LAB_00045474;
    }
    iVar32 = local_c8 + 1;
    iVar8 = 0;
    puVar23 = (undefined4 *)(local_c0 + local_c8 * 4);
    puVar45 = (undefined4 *)(iVar44 + 0x20);
    do {
      local_c8 = iVar32 + iVar8;
      iVar8 = iVar8 + 1;
      *puVar23 = *puVar45;
      puVar23 = puVar23 + 1;
      puVar45 = puVar45 + 1;
    } while (iVar8 < (int)(uint)*(byte *)(iVar44 + 1));
  }
LAB_00045474:
  puVar59 = (ushort *)
            (pcVar41 + (uint)*(ushort *)(iVar44 + 0xe) + (uint)*(ushort *)(iVar44 + 0x12) * 2);
  if (puVar47 < puVar59) {
    puVar23 = (undefined4 *)(local_c0 + local_c8 * 4);
    puVar12 = puVar47;
    do {
      puVar13 = puVar12 + 1;
      *puVar23 = pcVar41 + ((uint)uVar25 & ((*puVar12 & 0xff) << 8 | (uint)(*puVar12 >> 8)));
      puVar23 = puVar23 + 1;
      puVar12 = puVar13;
    } while (puVar13 < puVar59);
    local_c8 = local_c8 + 1 + ((uint)((int)puVar59 + (-1 - (int)puVar47)) >> 1);
  }
  uVar58 = (uint)(uVar46 == 0);
  *(int *)(local_90 + iVar30 * 2) = local_c8;
  if (iVar30 < (int)local_158) {
    uVar17 = uVar58;
  }
  else {
    uVar17 = 0;
  }
  if (uVar17 != 0) {
    uVar17 = local_7c[iVar30];
    pvVar39 = (void *)auStack_f8[iVar30];
    puVar42 = puVar52 + iVar28;
    puVar52 = puVar52 + (uVar17 & 0xffff);
    *(short *)(local_bc + local_c8 * 2) = (short)uVar17;
    memcpy(puVar42,pvVar39,uVar17 & 0xffff);
    uVar25 = *(ushort *)(local_bc + local_c8 * 2);
    *(undefined1 **)(local_c0 + local_c8 * 4) = puVar42 + iVar18;
    uVar17 = (uint)uVar25 + uVar16 * -4;
    *(short *)(local_bc + local_c8 * 2) = (short)uVar17;
    if (*(char *)(iVar44 + 4) == '\0') {
      *(undefined4 *)(puVar42 + iVar18) = *(undefined4 *)(*(int *)(iVar44 + 0x38) + 8);
    }
    else if ((uVar17 & 0xffff) < 4) {
      puVar42 = puVar52 + iVar28 + -1;
      do {
        puVar52 = puVar42 + (2 - iVar28);
        puVar42 = puVar42 + 1;
        *puVar42 = 0;
        uVar25 = *(short *)(local_bc + local_c8 * 2) + 1;
        *(ushort *)(local_bc + local_c8 * 2) = uVar25;
      } while (uVar25 < 4);
    }
    local_c8 = local_c8 + 1;
  }
  if (iVar30 + 1 == iVar29) {
    local_11c = local_b8 + 5;
    iVar30 = iVar18 + -0xc + *(int *)(iVar15 + 0x24);
    piVar57 = local_e4;
    piVar53 = local_11c;
    puVar47 = local_90;
    psVar35 = local_7c;
    goto LAB_000455ea;
  }
  iVar30 = iVar30 + 1;
  iVar44 = local_e4[iVar30];
  goto LAB_0004543e;
LAB_00045954:
  local_108 = (byte *)FUN_00032260(0xff86);
  goto LAB_0004536a;
  while( true ) {
    iVar28 = 0;
    puVar23 = (undefined4 *)(iVar44 + 0x20);
    if (*(char *)(iVar44 + 1) != '\0') {
      do {
        iVar28 = iVar28 + 1;
        iVar8 = (**(code **)(iVar44 + 0x4c))(iVar44,*puVar23);
        bVar2 = *(byte *)(iVar44 + 1);
        *psVar35 = *psVar35 + iVar8 + 2;
        puVar23 = puVar23 + 1;
      } while (iVar28 < (int)(uint)bVar2);
    }
    *piVar53 = *(int *)puVar47;
    piVar57 = piVar48;
    piVar53 = piVar53 + 1;
    puVar47 = puVar47 + 2;
    psVar35 = psVar35 + 1;
    if (local_e4 + local_158 + 1 == piVar48) break;
LAB_000455ea:
    piVar48 = piVar57 + 1;
    iVar44 = *piVar57;
    sVar7 = iVar30 - (uint)*(ushort *)(iVar44 + 0x10);
    *psVar35 = sVar7;
    if ((int)sVar7 < 0) {
      local_108 = (byte *)FUN_00032260(0xffe8);
      goto LAB_0004536a;
    }
  }
  local_130 = 2;
  psVar35 = (size_t *)1;
  psVar49 = local_7c;
  piVar57 = local_11c;
  local_14c = (size_t *)iVar29;
  while( true ) {
    local_128 = (ushort *)((int)psVar35 + -1);
    psVar50 = psVar49 + 1;
    if (iVar30 < (int)*psVar49) {
      do {
        if ((int)local_14c <= (int)psVar35) {
          if (local_130 == 6) {
            local_108 = (byte *)FUN_00032260(0xfff4);
            goto LAB_0004536a;
          }
          *psVar50 = 0;
          piVar57[1] = local_c8;
          local_14c = (size_t *)local_130;
        }
        iVar28 = *piVar57;
        iVar44 = iVar28 + -1;
        uVar17 = (uint)*(ushort *)(local_bc + iVar44 * 2);
        if (uVar17 == 0) {
          uVar17 = FUN_00018350(&local_c8,iVar44);
        }
        iVar8 = uVar17 + 2;
        sVar7 = *psVar49 - iVar8;
        *psVar49 = sVar7;
        if (uVar46 == 0) {
          if (iVar28 < local_c8) {
            uVar17 = (uint)*(ushort *)(iVar44 * 2 + local_bc + 2);
            if (uVar17 == 0) {
              uVar17 = FUN_00018350(&local_c8,iVar28);
            }
            iVar8 = uVar17 + 2;
          }
          else {
            iVar8 = 0;
          }
        }
        sVar31 = *psVar50;
        *piVar57 = iVar44;
        *psVar50 = iVar8 + sVar31;
      } while (iVar30 < (int)sVar7);
    }
    else {
      iVar44 = *piVar57;
    }
    iVar28 = local_c8;
    if (local_c8 <= iVar44) goto LAB_00045ab4;
    while( true ) {
      iVar8 = iVar44 * 2;
      uVar17 = (uint)*(ushort *)(local_bc + iVar44 * 2);
      if (uVar17 == 0) {
        uVar17 = FUN_00018350(&local_c8,iVar44);
        iVar28 = local_c8;
      }
      iVar32 = uVar17 + 2;
      if (iVar30 < (int)(*psVar49 + iVar32)) break;
      iVar44 = iVar44 + 1;
      *psVar49 = *psVar49 + iVar32;
      *piVar57 = iVar44;
      if (uVar46 == 0) {
        if (iVar28 <= iVar44) {
          local_130 = (int)psVar35;
          goto LAB_0004574a;
        }
        uVar17 = (uint)*(ushort *)(local_bc + iVar8 + 2);
        if (uVar17 == 0) {
          uVar17 = FUN_00018350(&local_c8,iVar44);
          iVar28 = local_c8;
        }
        iVar32 = uVar17 + 2;
      }
      *psVar50 = *psVar50 - iVar32;
      if (iVar28 <= iVar44) {
        local_130 = (int)psVar35;
        goto LAB_0004574a;
      }
    }
    if (iVar28 <= iVar44) goto LAB_00045ab4;
    if (local_128 == (ushort *)0x0) {
      iVar28 = 0;
    }
    else {
      iVar28 = piVar57[-1];
    }
    if (iVar44 <= iVar28) {
      local_108 = (byte *)FUN_00032260(0x10015);
      goto LAB_0004536a;
    }
    piVar57 = piVar57 + 1;
    local_130 = local_130 + 1;
    if ((int)local_14c <= (int)psVar35) break;
    psVar35 = (size_t *)((int)psVar35 + 1);
    psVar49 = psVar50;
  }
  local_128 = (ushort *)((int)local_14c + -1);
  psVar35 = local_14c;
LAB_00045ab4:
  local_130 = (int)psVar35;
LAB_0004574a:
  local_158 = (uint)local_128;
  local_14c = local_7c + (int)local_128;
  piVar57 = local_11c + (int)local_128 + -1;
  do {
    if (local_158 == 0) {
      bVar2 = **(byte **)(local_e4[0] + 0x38);
      local_170 = 0;
      piVar57 = local_b8;
      goto LAB_00045b2a;
    }
    iVar28 = *piVar57 - uVar46;
    iVar44 = *piVar57 + -1;
    iVar8 = iVar28 * 2;
    sVar7 = *local_14c;
    sVar31 = local_14c[-1];
    if (*(short *)(local_bc + iVar28 * 2) == 0) {
      FUN_00018350(&local_c8);
    }
    if ((ushort *)local_158 == local_128) {
      iVar28 = 0;
    }
    else {
      iVar28 = 2;
    }
    while( true ) {
      if (*(short *)(local_bc + iVar44 * 2) == 0) {
        FUN_00018350(&local_c8,iVar44);
      }
      if (sVar7 != 0) break;
      uVar33 = (uint)*(ushort *)(local_bc + iVar44 * 2);
      uVar17 = (uint)*(ushort *)(local_bc + iVar8);
LAB_000457c2:
      sVar31 = sVar31 - (uVar33 + 2);
      sVar7 = sVar7 + uVar17 + 2;
      iVar8 = iVar8 + -2;
      *piVar57 = iVar44;
      if (iVar44 + -1 < 0) goto LAB_000459f2;
      iVar44 = iVar44 + -1;
    }
    if ((bVar11 & 1) == 0) {
      uVar33 = (uint)*(ushort *)(local_bc + iVar44 * 2);
      uVar17 = (uint)*(ushort *)(local_bc + iVar8);
      if ((int)(sVar7 + uVar17 + 1) < (int)(sVar31 - (uVar33 + iVar28))) goto LAB_000457c2;
    }
    iVar44 = *piVar57;
LAB_000459f2:
    piVar57 = piVar57 + -1;
    *local_14c = sVar7;
    local_14c = local_14c + -1;
    *local_14c = sVar31;
    if (local_158 == 1) {
      iVar28 = 0;
    }
    else {
      iVar28 = *piVar57;
    }
    local_158 = local_158 + -1;
  } while (iVar28 < iVar44);
  local_108 = (byte *)FUN_00032260(0x1003f);
  goto LAB_0004536a;
LAB_00045b2a:
  do {
    iVar44 = local_170;
    if (iVar44 < iVar29) {
      pbVar5 = (byte *)local_e4[iVar44];
      local_e4[iVar44] = 0;
      uVar9 = *(undefined4 *)(pbVar5 + 0x48);
      *piVar57 = (int)pbVar5;
      local_40 = pbVar5;
      local_108 = (byte *)FUN_00040854(uVar9);
      local_170 = iVar44 + 1;
      if (local_108 != (byte *)0x0) goto LAB_0004536a;
    }
    else {
      pbVar5 = (byte *)0x1;
      if ((bVar11 & 1) == 0) {
        pbVar5 = local_104;
      }
      local_108 = (byte *)FUN_00043edc(iVar15,&local_40,&local_104,pbVar5,0);
      local_170 = iVar44;
      if (local_108 != (byte *)0x0) goto LAB_0004536a;
      local_170 = iVar44 + 1;
      FUN_0003231c(local_40,(uint)bVar2);
      pbVar5 = local_40;
      *(int *)(local_90 + iVar44 * 2) = local_c8;
      cVar3 = *(char *)(iVar15 + 0x11);
      *piVar57 = (int)local_40;
      if ((cVar3 != '\0') &&
         (FUN_0004449c(iVar15,*(undefined4 *)(pbVar5 + 0x54),5,*(undefined4 *)(iVar40 + 0x54),
                       &local_108), local_108 != (byte *)0x0)) goto LAB_0004536a;
    }
    iVar28 = local_b8[0];
    local_170 = iVar44 + 1;
    piVar57 = piVar57 + 1;
  } while (local_170 < local_130);
  piVar57 = local_b8;
  ppbVar14 = local_68;
  pbVar5 = *(byte **)(local_b8[0] + 0x54);
  puVar55 = local_f0;
  local_68[0] = pbVar5;
  local_54[0] = pbVar5;
  local_f0[0] = *(undefined2 *)(*(int *)(local_b8[0] + 0x48) + 0x18);
  iVar8 = 1;
  ppbVar61 = local_54 + 1;
  while( true ) {
    piVar57 = piVar57 + 1;
    puVar55 = puVar55 + 1;
    if (local_170 == iVar8) break;
    ppbVar36 = local_68;
    pbVar10 = *(byte **)(*piVar57 + 0x54);
    uVar4 = *(undefined2 *)(*(int *)(*piVar57 + 0x48) + 0x18);
    ppbVar14 = ppbVar14 + 1;
    *ppbVar14 = pbVar10;
    *ppbVar61 = pbVar10;
    *puVar55 = uVar4;
    pbVar21 = pbVar5;
    while( true ) {
      ppbVar36 = ppbVar36 + 1;
      if (pbVar10 == pbVar21) {
        local_108 = (byte *)FUN_00032260(0x10089);
        goto LAB_0004536a;
      }
      if (ppbVar14 == ppbVar36) break;
      pbVar21 = *ppbVar36;
    }
    iVar8 = iVar8 + 1;
    ppbVar61 = ppbVar61 + 1;
  }
  iVar8 = 0;
  piVar57 = local_b8;
  do {
    local_104 = local_54[0];
    if (local_170 == 1) {
      local_54[0] = (byte *)0xffffffff;
      if (iVar8 == 0) break;
      iVar32 = 0;
LAB_00045cb8:
      iVar38 = *piVar57;
      iVar37 = *(int *)(iVar38 + 0x48);
      *(undefined2 *)(iVar37 + 0x18) = local_f0[iVar32];
      FUN_00017ca4(iVar37,local_104);
      *(byte **)(iVar38 + 0x54) = local_104;
    }
    else {
      iVar32 = 0;
      iVar37 = 1;
      ppbVar14 = local_54 + 1;
      do {
        if (*ppbVar14 < local_104) {
          local_104 = *ppbVar14;
          iVar32 = iVar37;
        }
        iVar37 = iVar37 + 1;
        ppbVar14 = ppbVar14 + 1;
      } while (iVar37 != local_170);
      local_54[iVar32] = (byte *)0xffffffff;
      if (iVar32 != iVar8) {
        if (iVar8 < iVar32) {
          iVar37 = *(int *)(local_b8[iVar32] + 0x48);
          iVar38 = *(int *)(iVar15 + 0x2c);
          *(undefined2 *)(iVar37 + 0x18) = 0;
          FUN_00017ca4(iVar37,iVar38 + 1 + iVar32);
        }
        goto LAB_00045cb8;
      }
    }
    iVar8 = iVar8 + 1;
    piVar57 = piVar57 + 1;
  } while (iVar8 != local_170);
  iVar8 = local_b8[iVar44];
  uVar17 = *(uint *)(iVar8 + 0x54);
  *local_13c = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18;
  if ((-1 < (int)((uint)bVar2 << 0x1c)) && (iVar29 != local_170)) {
    piVar57 = &local_bc;
    if (local_170 <= iVar29) {
      piVar57 = &iStack_e8;
    }
    *(undefined4 *)(*(int *)(iVar8 + 0x38) + 8) =
         *(undefined4 *)(*(int *)(piVar57[uVar43 + 1] + 0x38) + 8);
  }
  if (*(char *)(iVar15 + 0x11) != '\0') {
    local_16c = (uint)*(ushort *)(iVar28 + 0x12) + (uint)*(byte *)(iVar28 + 1);
    local_14c = *(size_t **)(iVar28 + 0x38);
    iVar8 = *(int *)(iVar15 + 0x24);
    if (0 < local_c8) {
      iVar54 = 0;
      iVar38 = 0;
      iVar56 = 0;
      local_140 = 0;
      iVar32 = local_c8;
      iVar37 = iVar28;
      do {
        puVar51 = *(uint **)(local_c0 + iVar38 * 4);
        if (iVar38 == local_16c) {
          iVar54 = iVar54 + 1;
          if (iVar54 < local_170) {
            iVar22 = local_b8[iVar54];
          }
          else {
            iVar22 = local_e4[iVar54];
          }
          local_14c = *(size_t **)(iVar22 + 0x38);
          local_16c = local_16c +
                      (uint)*(ushort *)(iVar22 + 0x12) + (uint)*(byte *)(iVar22 + 1) + uVar58;
        }
        if (*(int *)((int)local_b8 + local_140 + 0x14) == iVar38) {
          iVar56 = iVar56 + 1;
          local_140 = iVar56 * 4;
          iVar37 = local_b8[iVar56];
          if (uVar46 != 0) goto LAB_00045d52;
        }
        else {
LAB_00045d52:
          if ((((local_170 <= iVar54) || (*(byte **)(iVar37 + 0x54) != local_68[iVar54])) ||
              (puVar51 < local_14c)) || ((uint *)((int)local_14c + iVar8) <= puVar51)) {
            if (uVar16 == 0) {
              uVar17 = *puVar51;
              FUN_0004449c(iVar15,uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                                  (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18,5,
                           *(undefined4 *)(iVar37 + 0x54),&local_108);
            }
            uVar17 = (uint)*(ushort *)(local_bc + iVar38 * 2);
            if (uVar17 == 0) {
              uVar17 = FUN_00018350(&local_c8,iVar38);
            }
            if (*(ushort *)(iVar37 + 0xc) < uVar17) {
              if (local_108 != (byte *)0x0) goto LAB_0004536a;
              FUN_00044590(iVar37,puVar51,&local_108);
            }
            if (local_108 != (byte *)0x0) goto LAB_0004536a;
            iVar32 = local_c8;
          }
        }
        iVar38 = iVar38 + 1;
      } while (iVar38 < iVar32);
    }
  }
  if (iVar44 != 0) {
    iVar44 = (int)local_168 + -1;
    local_16c = 0;
    piVar57 = local_168;
    local_168 = local_b8;
    do {
      iVar37 = *local_168;
      puVar45 = (undefined4 *)(iVar6 + local_16c);
      iVar32 = *local_11c;
      uVar17 = (uint)*(ushort *)(local_bc + iVar32 * 2);
      puVar23 = *(undefined4 **)(local_c0 + iVar32 * 4);
      iVar8 = uVar17 + iVar18;
      if (*(char *)(iVar37 + 4) == '\0') {
        *(undefined4 *)(*(int *)(iVar37 + 0x38) + 8) = *puVar23;
      }
      else if (uVar46 == 0) {
        puVar23 = puVar23 + -1;
        if (uVar17 == 4) {
          iVar8 = (**(code **)(iVar40 + 0x4c))(iVar40,puVar23);
        }
      }
      else {
        (**(code **)(iVar37 + 0x50))(iVar37,*(undefined4 *)(local_c0 + iVar32 * 4 + -4),&local_40);
        if (local_3c == 0 && local_40 < (byte *)0x80) {
          *(char *)(puVar45 + 1) = (char)local_40;
          iVar8 = 1;
        }
        else {
          iVar8 = FUN_0001e2b4(puVar45 + 1,local_40,local_40);
        }
        iVar8 = iVar8 + 4;
        puVar23 = puVar45;
        puVar45 = (undefined4 *)0x0;
      }
      local_16c = local_16c + iVar8;
      FUN_00044ea0(iVar40,piVar57,puVar23,iVar8,puVar45,*(undefined4 *)(iVar37 + 0x54),&local_108);
      if (local_108 != (byte *)0x0) goto LAB_0004536a;
      piVar57 = (int *)((int)piVar57 + 1);
      local_168 = local_168 + 1;
      local_11c = local_11c + 1;
    } while ((int *)(iVar44 + local_170) != piVar57);
  }
  local_168 = (int *)-local_170;
LAB_00045f2e:
  do {
    iVar44 = (int)local_168;
    local_168 = (int *)(iVar44 + 1);
    piVar57 = local_168;
    if ((int)local_168 < 0) {
      piVar57 = (int *)-(int)local_168;
    }
    if (*(char *)((int)auStack_f8 + (int)piVar57 + -8) == '\0') {
      if ((int)local_168 < 0) {
        if (*(int *)(local_90 + ((int)piVar57 + -1) * 2) < local_b8[(int)piVar57 + 4])
        goto LAB_00045f2e;
LAB_000460e4:
        if ((int)piVar57 < iVar29) {
          iVar18 = uVar58 + *(int *)(local_90 + ((int)piVar57 + -1) * 2);
        }
        else {
          iVar18 = local_c8;
        }
        iVar8 = local_b8[(int)piVar57 + 4] + uVar58;
        iVar32 = local_b8[(int)piVar57];
        iVar38 = local_b8[(int)piVar57 + 5];
        uVar46 = (uint)*(ushort *)(iVar32 + 0x12);
        iVar37 = iVar38 - iVar8;
        local_164 = (int *)((uint)*(byte *)(iVar32 + 1) + iVar18 + uVar46);
        local_14c = (size_t *)(uint)*(byte *)(iVar32 + 5);
        pbVar5 = (byte *)(*(int *)(iVar32 + 0x40) + iVar37 * 2);
        iVar54 = *(int *)(iVar32 + 0x38);
        if (iVar18 < iVar8) {
          iVar56 = FUN_00032840(iVar32,iVar18,iVar8 - iVar18,&local_c0,&local_bc);
          sVar7 = uVar46 << 1;
          uVar46 = uVar46 - iVar56;
          memmove(*(void **)(iVar32 + 0x40),(void *)((int)*(void **)(iVar32 + 0x40) + iVar56 * 2),
                  sVar7);
        }
      }
      else {
        if (local_168 != (int *)0x0) goto LAB_000460e4;
        uVar46 = (uint)*(ushort *)(iVar28 + 0x12);
        pbVar5 = (byte *)(*(int *)(iVar28 + 0x40) + local_a4[0] * 2);
        iVar54 = *(int *)(iVar28 + 0x38);
        local_164 = (int *)(*(byte *)(iVar28 + 1) + uVar46);
        local_14c = (size_t *)(uint)*(byte *)(iVar28 + 5);
        iVar8 = 0;
        iVar18 = 0;
        iVar32 = iVar28;
        iVar37 = local_a4[0];
        iVar38 = local_a4[0];
      }
      if (iVar38 < (int)local_164) {
        iVar38 = FUN_00032840(iVar32,iVar38,(int)local_164 - iVar38,&local_c0,&local_bc);
        uVar46 = uVar46 - iVar38;
      }
      local_40 = (byte *)((CONCAT11(*(undefined1 *)(iVar54 + (int)local_14c + 5U),
                                    *(undefined1 *)(iVar54 + (int)local_14c + 6U)) - 1 & 0xffff) + 1
                         + iVar54);
      if (local_40 < pbVar5) {
LAB_000460aa:
        if (iVar37 < 1) {
          iVar18 = local_bc;
        }
        else {
LAB_000460b0:
          iVar38 = iVar8 << 1;
          iVar18 = local_bc;
          do {
            if (*(short *)(iVar18 + iVar38) == 0) {
              uVar4 = (**(code **)(local_c4 + 0x4c))
                                (local_c4,*(undefined4 *)(local_c0 + iVar38 * 2));
              *(undefined2 *)(iVar18 + iVar38) = uVar4;
              iVar18 = local_bc;
            }
            iVar38 = iVar38 + 2;
          } while ((iVar37 + iVar8) * 2 != iVar38);
        }
        local_108 = (byte *)FUN_00032c94(iVar32,iVar37,local_c0 + iVar8 * 4,iVar18 + iVar8 * 2);
        if (local_108 != (byte *)0x0) goto LAB_0004536a;
      }
      else {
        if (iVar8 < iVar18) {
          pvVar39 = *(void **)(iVar32 + 0x40);
          iVar38 = iVar18 - iVar8;
          if (iVar37 <= iVar18 - iVar8) {
            iVar38 = iVar37;
          }
          memmove((void *)((int)pvVar39 + iVar38 * 2),pvVar39,uVar46 << 1);
          iVar56 = FUN_00032aa0(iVar32,pbVar5,&local_40,pvVar39,iVar8,iVar38,&local_c8);
          if (iVar56 != 0) goto LAB_000460aa;
          uVar46 = uVar46 + iVar38;
        }
        local_164 = &local_c8;
        uVar17 = (uint)*(byte *)(iVar32 + 1);
        if (uVar17 != 0) {
          local_140 = 0;
          local_128 = (ushort *)(iVar32 + 0x16);
          do {
            uVar25 = *local_128;
            uVar33 = ((uint)uVar25 + iVar18) - iVar8;
            local_140 = local_140 + 1;
            uVar24 = ~uVar33 >> 0x1f;
            if (iVar37 <= (int)uVar33) {
              uVar24 = 0;
            }
            if (uVar24 != 0) {
              iVar38 = uVar46 - uVar33;
              uVar46 = uVar46 + 1;
              pvVar39 = (void *)(*(int *)(iVar32 + 0x40) + uVar33 * 2);
              memmove((void *)((int)pvVar39 + 2),pvVar39,iVar38 * 2);
              iVar38 = FUN_00032aa0(iVar32,pbVar5,&local_40,pvVar39,(uint)uVar25 + iVar18,1,
                                    local_164);
              if (iVar38 != 0) goto LAB_000460b0;
              uVar17 = (uint)*(byte *)(iVar32 + 1);
            }
            local_128 = local_128 + 1;
          } while (local_140 < (int)uVar17);
        }
        iVar18 = FUN_00032aa0(iVar32,pbVar5,&local_40,*(int *)(iVar32 + 0x40) + uVar46 * 2,
                              uVar46 + iVar8,iVar37 - uVar46,local_164);
        if (iVar18 != 0) goto LAB_000460aa;
        *(undefined1 *)(iVar32 + 1) = 0;
        *(short *)(iVar32 + 0x12) = (short)iVar37;
        *(char *)((int)local_14c + iVar54 + 3) = (char)((uint)iVar37 >> 8);
        *(char *)((int)local_14c + iVar54 + 4) = (char)*(undefined2 *)(iVar32 + 0x12);
        *(char *)(iVar54 + (int)local_14c + 5U) = (char)((uint)((int)local_40 - iVar54) >> 8);
        *(char *)(iVar54 + (int)local_14c + 6U) = (char)local_40 - (char)iVar54;
        local_108 = (byte *)0x0;
      }
      sVar7 = local_7c[(int)piVar57];
      *(undefined1 *)((int)auStack_f8 + (int)piVar57 + -8) = 1;
      *(short *)(iVar32 + 0x10) = (short)iVar30 - (short)sVar7;
    }
  } while (iVar44 + 2 < local_170);
  if (((local_180 == (byte *)0x1) && (*(short *)(iVar40 + 0x12) == 0)) &&
     ((ushort)*(byte *)(iVar40 + 5) <= *(ushort *)(iVar28 + 0x10))) {
    local_108 = (byte *)FUN_00032b48(iVar28);
    if (local_108 == (byte *)0x0) {
      FUN_0004467c(iVar28,iVar40,&local_108);
      if (local_108 == (byte *)0x0) {
        FUN_00044e8c(iVar28,&local_108);
      }
    }
  }
  else if ((*(char *)(iVar15 + 0x11) != '\0') && (uVar16 == 0)) {
    iVar40 = 0;
    piVar57 = local_b8;
    do {
      iVar40 = iVar40 + 1;
      uVar46 = *(uint *)(*(int *)(*piVar57 + 0x38) + 8);
      FUN_0004449c(iVar15,uVar46 << 0x18 | (uVar46 >> 8 & 0xff) << 0x10 |
                          (uVar46 >> 0x10 & 0xff) << 8 | uVar46 >> 0x18,5,
                   *(undefined4 *)(*piVar57 + 0x54),&local_108);
      piVar57 = piVar57 + 1;
    } while (iVar40 != local_170);
  }
  for (iVar40 = local_170; iVar40 < iVar29; iVar40 = iVar40 + 1) {
    if (local_108 == (byte *)0x0) {
      FUN_00044e8c(local_e4[iVar40],&local_108);
    }
  }
LAB_0004536a:
  FUN_0001c6e8(local_c0);
  piVar57 = local_e4;
  do {
    piVar53 = piVar57 + 1;
    if (*piVar57 != 0) {
      FUN_0004264c(*(undefined4 *)(*piVar57 + 0x48));
    }
    piVar57 = piVar53;
  } while (local_e4 + uVar43 + 1 != piVar53);
  if (local_170 != 0) {
    piVar57 = local_b8;
    do {
      piVar53 = piVar57 + 1;
      if (*piVar57 != 0) {
        FUN_0004264c(*(undefined4 *)(*piVar57 + 0x48));
      }
      piVar57 = piVar53;
    } while (piVar53 != local_b8 + local_170);
  }
  pbVar5 = local_108;
LAB_000453a6:
  bVar1 = local_154 != 0;
  local_154 = iVar6;
  if (bVar1) {
    FUN_0001ebc0();
  }
LAB_000453b2:
  pbVar60[1] = 0;
  FUN_0004264c(*(undefined4 *)(pbVar60 + 0x48));
  cVar3 = *(char *)(param_1 + 0x44) + -1;
  local_180 = (byte *)(int)cVar3;
  *(char *)(param_1 + 0x44) = cVar3;
  if (pbVar5 != (byte *)0x0) goto LAB_000450c8;
  pbVar60 = *(byte **)(param_1 + (int)(local_180 + 0x1e) * 4);
  goto LAB_00045088;
}
