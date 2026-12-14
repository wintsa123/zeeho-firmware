// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001311c、llu、malloc、chunk、FUN_000126dc，使用字符串 "invalid clusters bitmap size: %llu (expected …"，并访问全局量 LAB_0001371e，按多分支选择处理路径。
// 名称：FUN_000136fc
// 地址：0x136fc
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000136fc(undefined4 *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined1 *extraout_r1;
  int *piVar14;
  int *piVar13;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  undefined1 *puVar19;
  void *pvVar20;
  int *unaff_r6;
  uint *puVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined1 local_70 [8];
  uint local_68;
  uint *local_64;
  undefined1 *local_60;
  int iStack_5c;
  uint local_58;
  int *local_54;
  uint local_50;
  uint uStack_4c;
  byte local_48;
  byte local_47;
  undefined1 auStack_46 [18];
  undefined1 *local_34;
  undefined1 *local_30;
  int iStack_2c;

  local_54 = (int *)(*(byte *)(param_2 + 0x2f) & 2);
  if ((*(byte *)(param_2 + 0x2f) & 2) == 0) {
    local_50 = 0;
    uStack_4c = 0;
    puVar17 = (uint *)local_70;
LAB_0001371e:
    uVar16 = uStack_4c;
    *puVar17 = local_50;
    puVar17[1] = uVar16;
    iVar2 = FUN_0001311c(param_1,param_2,&local_48,1);
    iVar9 = iStack_2c;
    puVar19 = local_30;
    puVar12 = local_34;
    uVar16 = uStack_4c;
    if (iVar2 == 0) {
      switch(local_48) {
      case 0x81:
        param_1[4] = local_34;
        if (((undefined1 *)0x1 < local_34) &&
           (puVar19 = *(undefined1 **)(param_1[1] + 0x5c), local_34 + -2 < puVar19)) {
          param_1[5] = puVar19;
          if (iStack_2c == 0 && local_30 < (undefined1 *)((uint)(puVar19 + 7) >> 3)) {
            pcVar4 = "invalid clusters bitmap size: %llu (expected at least %u)";
            *puVar17 = (uint)(puVar19 + 7) >> 3;
          }
          else {
            local_60 = local_30;
            iStack_5c = iStack_2c;
            param_1[7] = puVar19;
            uVar16 = (uint)(puVar19 + 0x1f) >> 3 & 0x1ffffffc;
            pvVar8 = malloc(uVar16);
            param_1[6] = pvVar8;
            if (pvVar8 == (void *)0x0) {
              pcVar4 = "failed to allocate clusters bitmap chunk (%llu bytes)";
              puVar12 = extraout_r1;
              puVar19 = local_60;
              iVar9 = iStack_5c;
LAB_00013924:
              FUN_000126dc(pcVar4,puVar12,puVar19,iVar9);
LAB_00013978:
              iVar2 = -0xc;
              goto LAB_0001397c;
            }
            uVar5 = *param_1;
            uVar23 = FUN_00011b10(param_1,puVar12,local_60,iStack_5c);
            *(undefined8 *)puVar17 = uVar23;
            iVar9 = FUN_00012354(uVar5,pvVar8,uVar16);
            if (-1 < iVar9) goto LAB_000139c2;
            pcVar4 = "failed to read clusters bitmap (%llu bytes starting at cluster %#x)";
            *puVar17 = param_1[4];
          }
LAB_00013958:
          FUN_000126dc(pcVar4);
          break;
        }
        pcVar4 = "invalid cluster 0x%x in clusters bitmap";
LAB_000138da:
        FUN_000126dc(pcVar4,local_34);
        break;
      case 0x82:
        if (param_1[2] == 0) {
          if ((local_34 < (undefined1 *)0x2) ||
             (*(undefined1 **)(param_1[1] + 0x5c) <= local_34 + -2)) {
            pcVar4 = "invalid cluster 0x%x in upcase table";
            goto LAB_000138da;
          }
          if ((iStack_2c + -1 + (uint)(local_30 != (undefined1 *)0x0) != 0 ||
               (undefined1 *)0x1ffff < local_30 + -1) || (((uint)local_30 & 1) != 0)) {
            FUN_000126dc("bad upcase table size (%llu bytes)",local_34,local_30,iStack_2c);
            break;
          }
          local_60 = local_34;
          pvVar8 = malloc((size_t)local_30);
          puVar12 = local_60;
          if (pvVar8 == (void *)0x0) {
            pcVar4 = "failed to allocate upcase table (%llu bytes)";
            goto LAB_00013924;
          }
          local_60 = (undefined1 *)*param_1;
          uVar23 = FUN_00011b10(param_1,puVar12);
          *(undefined8 *)puVar17 = uVar23;
          iVar2 = FUN_00012354(local_60,pvVar8,puVar19);
          if (iVar2 < 0) {
            free(pvVar8);
            pcVar4 = "failed to read upper case table (%llu bytes starting at cluster %#x)";
            *puVar17 = (uint)local_34;
            goto LAB_00013958;
          }
          pvVar20 = calloc(0x10000,2);
          param_1[2] = pvVar20;
          if (pvVar20 == (void *)0x0) {
            free(pvVar8);
            FUN_000126dc("failed to allocate decompressed upcase table");
            goto LAB_00013978;
          }
          uVar16 = (uint)puVar19 >> 1 | iVar9 << 0x1f;
          iVar9 = 0;
          do {
            *(short *)((int)pvVar20 + iVar9 * 2) = (short)iVar9;
            iVar9 = iVar9 + 1;
          } while (iVar9 != 0x10000);
          uVar18 = 0;
          uVar10 = 0;
          while ((uVar10 < uVar16 && (uVar18 < 0x10000))) {
            sVar1 = *(short *)((int)pvVar8 + uVar10 * 2);
            if ((sVar1 == -1) && (uVar10 + 1 < uVar16)) {
              uVar18 = uVar18 + *(ushort *)((int)pvVar8 + uVar10 * 2 + 2);
              uVar10 = uVar10 + 1;
            }
            else {
              *(short *)((int)pvVar20 + uVar18 * 2) = sVar1;
              uVar18 = uVar18 + 1;
            }
            uVar10 = uVar10 + 1;
          }
          free(pvVar8);
        }
        goto LAB_000139c2;
      case 0x83:
        if ((undefined1 *)0xf < (undefined1 *)(uint)local_47) {
          pcVar4 = "too long label (%hhu chars)";
          local_34 = (undefined1 *)(uint)local_47;
          goto LAB_000138da;
        }
        iVar9 = FUN_00014700(param_1 + 9,auStack_46,0x2e,0xf);
        if (iVar9 != 0) break;
LAB_000139c2:
        bVar22 = 0xffffffdf < local_50;
        local_50 = local_50 + 0x20;
        uStack_4c = uStack_4c + bVar22;
        goto LAB_0001371e;
      default:
        if (-1 < (int)((uint)local_48 << 0x18)) goto LAB_000139c2;
        FUN_000126dc("unknown entry type %#hhx");
        iVar9 = FUN_00014344(param_1);
        uVar16 = uStack_4c;
        if (iVar9 != 0) {
          *puVar17 = local_50;
          puVar17[1] = uVar16;
          iVar9 = FUN_00014464(param_1,param_2,&local_48);
          if (iVar9 != 0) goto LAB_000139c2;
        }
        break;
      case 0x85:
        iVar9 = local_47 + 1;
        local_58 = iVar9 * 0x20;
        puVar15 = puVar17 + iVar9 * -8;
        puVar21 = puVar15 + 2;
        local_60 = (undefined1 *)puVar17;
        *puVar15 = local_50;
        puVar15[1] = uVar16;
        iVar2 = FUN_0001311c(param_1,param_2,puVar21,iVar9);
        if (iVar2 == 0) {
          unaff_r6 = (int *)FUN_000133b4();
          if (unaff_r6 == (int *)0x0) {
            iVar2 = -0xc;
          }
          else {
            unaff_r6[8] = local_50;
            unaff_r6[9] = uStack_4c;
            iVar3 = FUN_0001306c(puVar21,iVar9);
            if (iVar3 != 0) {
              uVar16 = (uint)*(byte *)((int)puVar15 + 9);
              if (uVar16 < 2) {
                pcVar4 = "too few continuations (%hhu)";
                uVar10 = uVar16;
              }
              else {
                uVar10 = (uint)*(byte *)((int)puVar15 + 0x29);
                local_64 = puVar15 + 10;
                if ((*(byte *)((int)puVar15 + 0x29) & 0xfc) == 0) {
                  local_68 = uVar16;
                  iVar3 = FUN_00014de8(*(byte *)((int)puVar15 + 0x2b) + 0xe,0xf);
                  if (iVar3 < (int)local_68) {
                    FUN_000133dc(unaff_r6,puVar21);
                    piVar11 = unaff_r6 + 0x10;
                    uVar16 = puVar15[0xf];
                    *(undefined8 *)(unaff_r6 + 0xc) = *(undefined8 *)(puVar15 + 0x10);
                    unaff_r6[10] = uVar16;
                    unaff_r6[6] = uVar16;
                    *(byte *)((int)unaff_r6 + 0x2f) =
                         *(byte *)((int)unaff_r6 + 0x2f) & 0xfe |
                         (byte)((*(byte *)((int)puVar15 + 0x29) & 3) >> 1);
                    for (puVar17 = puVar21; puVar17 != puVar21 + iVar3 * 8; puVar17 = puVar17 + 8) {
                      piVar6 = piVar11;
                      piVar13 = (int *)((int)puVar17 + 0x42);
                      do {
                        piVar14 = piVar13 + 1;
                        piVar7 = piVar6 + 1;
                        *piVar6 = *piVar13;
                        piVar6 = piVar7;
                        piVar13 = piVar14;
                      } while (piVar14 != (int *)((int)puVar17 + 0x5e));
                      piVar11 = (int *)((int)piVar11 + 0x1e);
                      *(short *)piVar7 = (short)*piVar14;
                    }
                    uVar5 = FUN_00014ad6(puVar21,iVar9);
                    *puVar15 = (uint)local_64;
                    iVar9 = FUN_00013410(param_1,unaff_r6,uVar5,puVar21);
                    if (iVar9 != 0) {
                      bVar22 = CARRY4(local_50,local_58);
                      local_50 = local_50 + local_58;
                      uStack_4c = uStack_4c + bVar22;
                      goto LAB_0001387a;
                    }
                  }
                  else {
                    FUN_000126dc("too few continuations (%hhu < %d)",local_68,iVar3 + 1);
                  }
                  goto LAB_000137d2;
                }
                pcVar4 = "unknown flags in meta2 (%#hhx)";
              }
              FUN_000126dc(pcVar4,uVar10);
            }
LAB_000137d2:
            iVar2 = -5;
            free(unaff_r6);
          }
        }
LAB_0001387a:
        if (iVar2 == 0) goto LAB_00013758;
        goto LAB_00013884;
      }
      iVar2 = -5;
      goto LAB_0001397c;
    }
LAB_00013884:
    if (iVar2 != -2) {
LAB_0001397c:
      pvVar8 = *(void **)(param_2 + 4);
      while (pvVar8 != (void *)0x0) {
        pvVar20 = *(void **)((int)pvVar8 + 8);
        free(pvVar8);
        pvVar8 = pvVar20;
      }
      *(undefined4 *)(param_2 + 4) = 0;
      return iVar2;
    }
    *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) | 2;
  }
  return 0;
LAB_00013758:
  *unaff_r6 = param_2;
  if (local_54 == (int *)0x0) {
    *(int **)(param_2 + 4) = unaff_r6;
  }
  else {
    local_54[2] = (int)unaff_r6;
    unaff_r6[3] = (int)local_54;
  }
  puVar17 = (uint *)local_60;
  local_54 = unaff_r6;
  goto LAB_0001371e;
}
