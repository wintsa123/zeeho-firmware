// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008a0f4、FUN_0008a0a0、FUN_00089f94、FUN_0008a730、FUN_00091450，使用字符串 "complex type definition"，并访问全局量 LAB_0009d34c，按多分支选择处理路径。
// 名称：FUN_0009cdac
// 地址：0x9cdac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0009cdac(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  code *pcVar25;
  int iVar26;
  undefined8 uVar27;
  int *local_54;
  uint local_2c [2];

  iVar13 = *(int *)(param_1 + 0x1c);
  if (*(int *)(iVar13 + 0x14) == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(iVar13 + 0x14) + 4) == 0) {
    return 0;
  }
  iVar17 = *(int *)(iVar13 + 0x10);
  if (iVar17 == 0) {
    *(undefined4 *)(iVar13 + 0x10) = param_2;
    piVar19 = *(int **)(iVar13 + 0x1c);
  }
  else {
    piVar19 = *(int **)(iVar13 + 0x1c);
  }
  for (; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
    puVar21 = (uint *)piVar19[1];
    uVar2 = FUN_0008a0f4(piVar19[6],*puVar21,piVar19[4],piVar19[5]);
    if (uVar2 == 0) {
      puVar7 = (uint *)piVar19[2];
      if ((uint *)piVar19[2] == (uint *)0x0) {
        puVar7 = puVar21;
      }
      local_2c[0] = uVar2;
      uVar4 = FUN_0008a0a0(puVar7);
      if (*puVar21 == 1) {
        if (puVar21[0x16] == 0x2d) {
          pcVar8 = "complex type definition";
        }
        else {
          pcVar8 = "simple type definition";
        }
      }
      else {
        pcVar8 = (char *)FUN_00089f94();
      }
      uVar5 = FUN_0008a730(local_2c,piVar19[5],piVar19[4]);
      FUN_00091450(param_1,0xc09,uVar4,0,
                   "The %s \'%s\' to be redefined could not be found in the redefined schema",pcVar8
                   ,uVar5,0,0);
joined_r0x0009d426:
      if (local_2c[0] != 0) {
        (*xmlFree)();
      }
    }
    else {
      uVar18 = *puVar21;
      if (uVar18 != 0x10) {
        if (uVar18 < 0x11) {
          if (1 < uVar18 - 4) goto LAB_0009d34c;
          if (-1 < (int)(*(uint *)(uVar2 + 0x30) << 1)) {
            *(uint *)(uVar2 + 0x30) = *(uint *)(uVar2 + 0x30) | 0x40000000;
            puVar21[0x10] = uVar2;
            goto LAB_0009ce34;
          }
        }
        else {
          if (uVar18 != 0x11) {
LAB_0009d34c:
            FUN_0008dcbc(param_1,"xmlSchemaResolveRedefReferences",
                         "Unexpected redefined component type");
            break;
          }
          if (-1 < (int)(*(uint *)(uVar2 + 0x1c) << 0x1e)) {
            iVar24 = piVar19[2];
            *(uint *)(uVar2 + 0x1c) = *(uint *)(uVar2 + 0x1c) | 2;
            if (iVar24 != 0) {
              *(uint *)(iVar24 + 0xc) = uVar2;
            }
            goto LAB_0009d318;
          }
        }
LAB_0009d37a:
        iVar24 = piVar19[2];
        local_2c[0] = 0;
        if (iVar24 == 0) {
          iVar24 = piVar19[1];
        }
        uVar4 = FUN_0008a0a0(iVar24);
        uVar5 = FUN_0008aa18(local_2c);
        FUN_00091450(param_1,0xc09,uVar4,0,
                     "The referenced %s was already redefined. Multiple redefinition of the same component is not supported"
                     ,uVar5,0,0,0);
        goto joined_r0x0009d426;
      }
      if ((*(uint *)(uVar2 + 0x24) & 8) != 0) goto LAB_0009d37a;
      iVar24 = piVar19[2];
      *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) | 8;
      if (iVar24 == 0) {
LAB_0009d318:
        piVar19[3] = uVar2;
      }
      else {
        *(uint *)(iVar24 + 4) = uVar2;
        piVar19[3] = 0;
      }
    }
LAB_0009ce34:
  }
  FUN_00092268(param_1,param_2);
  piVar19 = *(int **)(iVar13 + 0x14);
  *(undefined4 *)(param_1 + 0x54) = 0;
  iVar24 = piVar19[1];
  piVar10 = (int *)*piVar19;
  if (iVar24 < 1) {
    piVar10 = piVar19;
    if (*(int *)(param_1 + 0x14) != 0) goto LAB_0009dad2;
    piVar10 = *(int **)(*(int *)(param_1 + 0x1c) + 0x1c);
    if (piVar10 != (int *)0x0) goto LAB_0009d81a;
    goto LAB_0009dd0c;
  }
  local_54 = piVar10 + -1;
  iVar23 = 0;
  piVar19 = local_54;
  do {
    piVar19 = piVar19 + 1;
    puVar21 = (uint *)*piVar19;
    uVar2 = *puVar21;
    if (0x1a < uVar2) {
      if (uVar2 == 2000) {
        if ((puVar21[2] == 0x10) && (puVar21[1] == 0)) {
          iVar3 = *(int *)(param_1 + 0x24);
          uVar2 = puVar21[3];
          uVar18 = puVar21[4];
          if (iVar3 != 0 && uVar2 != 0) {
            iVar22 = xmlStrEqual(uVar18,*(undefined4 *)(iVar3 + 4));
            if ((iVar22 != 0) &&
               (uVar6 = xmlHashLookup(*(undefined4 *)(iVar3 + 0x24),uVar2), uVar6 != 0)) {
LAB_0009d6a6:
              puVar21[1] = uVar6;
              goto LAB_0009cee0;
            }
            iVar22 = xmlHashSize(*(undefined4 *)(iVar3 + 0x30));
            if (1 < iVar22) {
              if (uVar18 == 0) {
                iVar3 = xmlHashLookup(*(undefined4 *)(iVar3 + 0x30),&DAT_000d3054);
              }
              else {
                iVar3 = xmlHashLookup(*(undefined4 *)(iVar3 + 0x30),uVar18);
              }
              if ((iVar3 != 0) &&
                 (uVar6 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar3 + 0x34) + 0x24),uVar2),
                 uVar6 != 0)) goto LAB_0009d6a6;
            }
            uVar2 = puVar21[3];
            uVar18 = puVar21[4];
          }
          FUN_000905c8(param_1,0,puVar21[5],&DAT_000d4b88,uVar2,uVar18,puVar21[2],0);
        }
      }
      else {
        if (uVar2 != 0x7d1) goto switchD_0009ce9a_caseD_9;
        iVar3 = FUN_0008ab98(*(undefined4 *)(param_1 + 0x24),puVar21[2],puVar21[3]);
        if (iVar3 == 0) {
          FUN_000905c8(param_1,0,puVar21[1],&DAT_000d4b88,puVar21[2],puVar21[3],0xf,0);
        }
      }
      goto LAB_0009cee0;
    }
    if (uVar2 < 4) goto switchD_0009ce9a_caseD_9;
    switch(uVar2) {
    case 4:
    case 5:
      if (puVar21[0x10] == 0) {
        uVar2 = FUN_0008b290(*(undefined4 *)(param_1 + 0x24),puVar21[0xe],puVar21[0xf]);
        puVar21[0x10] = uVar2;
        if (uVar2 != 0) {
          if ((*puVar21 == 4) || ((*puVar21 == 1 && (puVar21[0x16] != 0x2d)))) goto LAB_0009d0e8;
          goto LAB_0009d256;
        }
        FUN_000905c8(param_1,puVar21,puVar21[9],"base",puVar21[0xe],puVar21[0xf],4,0);
      }
      else if (uVar2 == 4) {
LAB_0009d0e8:
        if ((int)(puVar21[0xc] << 0x18) < 0) {
          puVar20 = (undefined4 *)puVar21[0x17];
          if (puVar20 != (undefined4 *)0x0) {
            puVar9 = (undefined4 *)0x0;
            puVar14 = puVar20;
            do {
              puVar20 = puVar14;
              uVar5 = *(undefined4 *)(puVar20[1] + 0xc);
              uVar4 = *(undefined4 *)(puVar20[1] + 0x10);
              piVar15 = (int *)FUN_0008b290(*(undefined4 *)(param_1 + 0x24),uVar5,uVar4);
              if ((piVar15 == (int *)0x0) ||
                 ((*piVar15 != 4 && ((*piVar15 != 1 || (piVar15[0x16] == 0x2d)))))) {
                FUN_000905c8(param_1,puVar21,puVar21[9],"memberTypes",uVar5,uVar4,4,0);
                if (puVar9 == (undefined4 *)0x0) {
                  puVar14 = (undefined4 *)*puVar20;
                  puVar21[0x17] = (uint)puVar14;
                }
                else {
                  *puVar9 = *puVar20;
                  puVar14 = (undefined4 *)*puVar20;
                }
                (*xmlFree)(puVar20);
                puVar20 = puVar9;
              }
              else {
                puVar20[1] = piVar15;
                puVar14 = (undefined4 *)*puVar20;
              }
              puVar9 = puVar20;
            } while (puVar14 != (undefined4 *)0x0);
          }
          for (uVar2 = puVar21[7]; uVar2 != 0; uVar2 = *(uint *)(uVar2 + 4)) {
            puVar9 = (undefined4 *)(*xmlMalloc)(8);
            if (puVar9 == (undefined4 *)0x0) {
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              __xmlSimpleError(0x10,2,0,0,"allocating a type link");
              break;
            }
            puVar9[1] = uVar2;
            *puVar9 = 0;
            if (puVar20 == (undefined4 *)0x0) {
              puVar21[0x17] = (uint)puVar9;
            }
            else {
              *puVar20 = puVar9;
            }
            puVar20 = puVar9;
          }
        }
        else if ((((int)(puVar21[0xc] << 0x19) < 0) && (puVar21[7] == 0)) && (puVar21[0xe] != 0)) {
          piVar15 = (int *)FUN_0008b290(*(undefined4 *)(param_1 + 0x24),puVar21[0xe],puVar21[0xf]);
          puVar21[7] = (uint)piVar15;
          if ((piVar15 == (int *)0x0) ||
             ((*piVar15 != 4 && ((*piVar15 != 1 || (piVar15[0x16] == 0x2d)))))) {
            puVar21[7] = 0;
            FUN_000905c8(param_1,puVar21,puVar21[9],"itemType",puVar21[0xe],puVar21[0xf],4,0);
          }
        }
      }
      else {
LAB_0009d256:
        piVar15 = (int *)puVar21[7];
        if (((piVar15 != (int *)0x0) && (*piVar15 == 0x19)) &&
           ((piVar11 = (int *)piVar15[3], piVar11 != (int *)0x0 && (*piVar11 == 2000)))) {
          iVar3 = piVar11[4];
          uVar4 = *(undefined4 *)(param_1 + 0x24);
          piVar15[3] = 0;
          iVar3 = FUN_0008c970(uVar4,piVar11[2],piVar11[3],iVar3);
          if (iVar3 == 0) {
            uVar4 = FUN_0008a0a0(puVar21[7]);
            FUN_000905c8(param_1,0,uVar4,&DAT_000d4b88,piVar11[3],piVar11[4],piVar11[2],0);
            puVar21[7] = 0;
          }
          else {
            piVar15 = *(int **)(iVar3 + 0xc);
            if (piVar15 == (int *)0x0) {
              puVar21[7] = 0;
            }
            else {
              iVar3 = *piVar15;
              uVar2 = puVar21[7];
              *(int **)(uVar2 + 0xc) = piVar15;
              if ((iVar3 == 8) && (*(int *)(uVar2 + 0x14) != 1)) {
                uVar4 = FUN_0008a0a0();
                FUN_00091450(param_1,0xc13,uVar4,0,
                             "The particle\'s {max occurs} must be 1, since the reference resolves to an \'all\' model group"
                             ,0,0,0,0);
              }
            }
          }
        }
      }
      break;
    case 6:
    case 7:
    case 8:
      for (uVar2 = puVar21[3]; uVar2 != 0; uVar2 = *(uint *)(uVar2 + 8)) {
        piVar15 = *(int **)(uVar2 + 0xc);
        if ((piVar15 != (int *)0x0) && (*piVar15 == 2000)) {
          iVar3 = piVar15[2];
          iVar22 = piVar15[3];
          iVar12 = piVar15[4];
          uVar4 = *(undefined4 *)(param_1 + 0x24);
          *(undefined4 *)(uVar2 + 0xc) = 0;
          piVar11 = (int *)FUN_0008c970(uVar4,iVar3,iVar22,iVar12);
          if (piVar11 == (int *)0x0) {
            uVar27 = FUN_0008a0a0(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar27 >> 0x20);
            FUN_000905c8(param_1,uVar4,(int)uVar27,&DAT_000d4b88,piVar15[3],piVar15[4],piVar15[2],
                         uVar4);
          }
          else if (*piVar11 == 0x11) {
            if ((int *)piVar11[3] != (int *)0x0) {
              if (*(int *)piVar11[3] != 8) goto LAB_0009d032;
              uVar4 = FUN_0008a0a0(uVar2);
              FUN_00091450(param_1,0xc13,uVar4,0,
                           "A model group definition is referenced, but it contains an \'all\' model group, which cannot be contained by model groups"
                           ,0,0,0,0);
            }
          }
          else {
LAB_0009d032:
            *(int **)(uVar2 + 0xc) = piVar11;
          }
        }
      }
      break;
    default:
      goto switchD_0009ce9a_caseD_9;
    case 0xe:
      FUN_00090660(puVar21,param_1);
      if (*(int *)(param_1 + 0x10) != 0xbfd) goto switchD_0009ce9a_caseD_9;
      goto LAB_0009d04e;
    case 0xf:
      if ((-1 < (int)(puVar21[0xf] << 0x17)) &&
         (puVar21[0xf] = puVar21[0xf] | 0x100, puVar21[0xc] == 0)) {
        if (puVar21[6] == 0) {
          uVar2 = xmlSchemaGetBuiltInType(0x2e);
          puVar21[0xc] = uVar2;
        }
        else {
          piVar15 = (int *)FUN_0008b290(*(undefined4 *)(param_1 + 0x24),puVar21[6],puVar21[7]);
          if ((piVar15 == (int *)0x0) ||
             ((*piVar15 != 4 && ((*piVar15 != 1 || (piVar15[0x16] == 0x2d)))))) {
            FUN_000905c8(param_1,puVar21,puVar21[0xd],"type",puVar21[6],puVar21[7],4,0);
          }
          else {
            puVar21[0xc] = (uint)piVar15;
          }
        }
      }
      break;
    case 0x16:
    case 0x17:
    case 0x18:
      if (uVar2 == 0x18) {
        uVar2 = puVar21[9];
        iVar3 = *(int *)(uVar2 + 0xc);
        if (iVar3 != 0) {
          iVar22 = *(int *)(param_1 + 0x24);
          if (iVar22 == 0) {
            iVar12 = 0;
            uVar18 = uVar2;
          }
          else {
            iVar26 = *(int *)(uVar2 + 0x10);
            iVar12 = xmlStrEqual(iVar26,*(undefined4 *)(iVar22 + 4));
            if ((iVar12 == 0) ||
               (iVar12 = xmlHashLookup(*(undefined4 *)(iVar22 + 0x4c),iVar3), iVar12 == 0)) {
              iVar12 = xmlHashSize(*(undefined4 *)(iVar22 + 0x30));
              if (iVar12 < 2) {
                iVar12 = 0;
                uVar18 = puVar21[9];
                goto LAB_0009d51c;
              }
              if (iVar26 == 0) {
                iVar22 = xmlHashLookup(*(undefined4 *)(iVar22 + 0x30),&DAT_000d3054);
              }
              else {
                iVar22 = xmlHashLookup(*(undefined4 *)(iVar22 + 0x30),iVar26);
              }
              iVar12 = 0;
              if (iVar22 != 0) {
                iVar12 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar22 + 0x34) + 0x4c),iVar3);
              }
            }
            uVar18 = puVar21[9];
          }
LAB_0009d51c:
          *(int *)(uVar2 + 4) = iVar12;
          piVar15 = *(int **)(uVar18 + 4);
          if (piVar15 == (int *)0x0) {
            FUN_000905c8(param_1,puVar21,puVar21[3],"refer",*(undefined4 *)(uVar18 + 0xc),
                         *(undefined4 *)(uVar18 + 0x10),0x17,0);
          }
          else if (*piVar15 == 0x18) {
            FUN_00091450(param_1,0xc08,0,puVar21,"The keyref references a keyref",0,0,0,0);
            *(undefined4 *)(puVar21[9] + 4) = 0;
          }
          else if (puVar21[8] != piVar15[8]) {
            local_2c[0] = 0;
            uVar4 = FUN_0008a730(local_2c,piVar15[5],piVar15[4]);
            FUN_00091450(param_1,0xc08,0,puVar21,
                         "The cardinality of the keyref differs from the cardinality of the referenced key/unique \'%s\'"
                         ,uVar4,0,0,0);
            if (local_2c[0] != 0) {
              (*xmlFree)();
            }
          }
        }
      }
      break;
    case 0x1a:
      piVar15 = (int *)puVar21[3];
      if ((piVar15 != (int *)0x0) && (*piVar15 == 2000)) {
        uVar2 = FUN_0008ab98(*(undefined4 *)(param_1 + 0x24),piVar15[3],piVar15[4]);
        puVar21[3] = uVar2;
        if (uVar2 == 0) {
          FUN_000905c8(param_1,puVar21,puVar21[5],&DAT_000d4b88,piVar15[3],piVar15[4],0xf,0);
        }
      }
    }
LAB_0009cee0:
    if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_0009d04e;
switchD_0009ce9a_caseD_9:
    iVar23 = iVar23 + 1;
  } while (iVar24 != iVar23);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar23 = 0;
    piVar19 = local_54;
    do {
      piVar19 = piVar19 + 1;
      puVar21 = (uint *)*piVar19;
      uVar2 = *puVar21;
      if (uVar2 == 0x10) {
        uVar2 = puVar21[0xe];
        if (((uVar2 != 0) && ((int)(puVar21[9] << 0x1b) < 0)) &&
           (iVar3 = FUN_0008b6c0(puVar21,uVar2,uVar2 + 4), iVar3 != 0)) {
          local_2c[0] = 0;
          uVar4 = FUN_0008a0a0();
          uVar5 = FUN_0008a954(local_2c,puVar21);
          FUN_00090ce4(param_1,0xc01,0,uVar4,
                       "Circular reference to the attribute group \'%s\' defined",uVar5,0,0);
          if (local_2c[0] != 0) {
            (*xmlFree)();
          }
          *(undefined4 *)(iVar3 + 4) = 0;
        }
LAB_0009cf2a:
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 == 0xbfd) goto LAB_0009d04e;
        if (*(int *)(param_1 + 0x14) != 0) {
          piVar19 = *(int **)(iVar13 + 0x14);
          goto LAB_0009d054;
        }
      }
      else if (uVar2 < 0x11) {
        if (uVar2 - 4 < 2) {
          if (puVar21[0x10] != 0) {
            FUN_00090e44(param_1,puVar21);
          }
          goto LAB_0009cf2a;
        }
      }
      else if (uVar2 == 0x11) {
        if ((puVar21[3] != 0) &&
           (iVar3 = FUN_0008a1fc(puVar21,*(undefined4 *)(puVar21[3] + 0xc)), iVar3 != 0)) {
          local_2c[0] = 0;
          uVar4 = FUN_0008a0a0();
          uVar5 = FUN_0008a730(local_2c,puVar21[5],puVar21[4]);
          FUN_00090ce4(param_1,0xc03,0,uVar4,
                       "Circular reference to the model group definition \'%s\' defined",uVar5,0,0);
          if (local_2c[0] != 0) {
            (*xmlFree)();
          }
          *(undefined4 *)(iVar3 + 0xc) = 0;
        }
        goto LAB_0009cf2a;
      }
      iVar23 = iVar23 + 1;
    } while (iVar24 != iVar23);
    iVar23 = 0;
    piVar19 = piVar10;
    do {
      piVar15 = piVar19 + 1;
      if (*(int *)*piVar19 - 6U < 2) {
        for (iVar3 = ((int *)*piVar19)[3]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
          piVar19 = *(int **)(iVar3 + 0xc);
          if ((piVar19 != (int *)0x0) && (*piVar19 == 0x11)) {
            *(int *)(iVar3 + 0xc) = piVar19[3];
          }
        }
      }
      piVar19 = piVar15;
    } while (piVar10 + iVar24 != piVar15);
    piVar19 = local_54;
    do {
      piVar19 = piVar19 + 1;
      iVar23 = iVar23 + 1;
      if (((*(int *)*piVar19 == 0x10) && ((((int *)*piVar19)[9] & 0x11U) == 0x10)) &&
         (FUN_0008e77c(param_1), *(int *)(param_1 + 0x10) == 0xbfd)) goto LAB_0009d04e;
    } while (iVar24 != iVar23);
    iVar23 = 0;
    piVar19 = local_54;
    if (*(int *)(param_1 + 0x14) == 0) {
      do {
        piVar19 = piVar19 + 1;
        iVar23 = iVar23 + 1;
        if (((*(int *)*piVar19 == 4) && (-1 < ((int *)*piVar19)[0xc] << 2)) &&
           (FUN_0008ded4(param_1), *(int *)(param_1 + 0x10) == 0xbfd)) goto LAB_0009d04e;
      } while (iVar24 != iVar23);
      iVar23 = 0;
      piVar19 = local_54;
      if (*(int *)(param_1 + 0x14) == 0) {
        do {
          piVar19 = piVar19 + 1;
          piVar10 = (int *)*piVar19;
          iVar23 = iVar23 + 1;
          if ((*piVar10 == 4) && (piVar10[0x17] != 0)) {
            if (piVar10[0xc] << 0x18 < 0) {
              FUN_00090ea8(param_1);
            }
            if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_0009d04e;
          }
        } while (iVar23 < iVar24);
        iVar23 = 0;
        piVar19 = local_54;
        if (*(int *)(param_1 + 0x14) == 0) {
          do {
            piVar19 = piVar19 + 1;
            iVar23 = iVar23 + 1;
            if (((*(int *)*piVar19 == 4) && (-1 < ((int *)*piVar19)[0xc] << 9)) &&
               (FUN_00099b70(param_1), *(int *)(param_1 + 0x10) == 0xbfd)) goto LAB_0009d04e;
          } while (iVar23 < iVar24);
          if (*(int *)(param_1 + 0x14) == 0) {
            iVar23 = 0;
            piVar19 = local_54;
            do {
              piVar19 = piVar19 + 1;
              piVar10 = (int *)*piVar19;
              if (*piVar10 == 0xf) {
                piVar15 = (int *)piVar10[0xc];
                if (piVar15 != (int *)0x0) {
                  piVar11 = piVar15;
                  if (piVar10[0xb] != 0) {
                    do {
                      if ((*piVar11 == 5) || (iVar3 = piVar11[0x16], iVar3 == 0x2d)) break;
                      if (*piVar11 == 1) {
                        if (iVar3 == 0x17) {
                          FUN_00091450(param_1,0xc12,0,piVar10,
                                       "Value constraints are not allowed if the type definition is or is derived from xs:ID"
                                       ,0,0,0,0);
                          goto LAB_0009d9bc;
                        }
                        if (iVar3 == 0x2e) break;
                      }
                      piVar11 = (int *)piVar11[7];
                    } while (piVar11 != (int *)0x0);
                    iVar3 = FUN_00091508(param_1,piVar10[0xd],piVar15,piVar10[0xb],piVar10 + 0x11,1,
                                         1,0);
                    if (iVar3 != 0) {
                      if (iVar3 < 0) {
                        FUN_0008dcbc(param_1,"xmlSchemaCheckAttrPropsCorrect",
                                     "calling xmlSchemaVCheckCVCSimpleType()");
                      }
                      else {
                        FUN_00091450(param_1,0xc07,0,piVar10,
                                     "The value of the value constraint is not valid",0,0,0,0);
                      }
                    }
                  }
                }
LAB_0009d9bc:
                if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_0009d04e;
              }
              iVar23 = iVar23 + 1;
            } while (iVar23 < iVar24);
            if (*(int *)(param_1 + 0x14) == 0) {
              iVar23 = 0;
              piVar19 = local_54;
              do {
                piVar19 = piVar19 + 1;
                piVar10 = (int *)*piVar19;
                if ((*piVar10 == 0x1a) && (piVar10[7] != 0)) {
                  piVar15 = (int *)piVar10[3];
                  if ((piVar15 != (int *)0x0) && (*piVar15 == 0xf)) {
                    if (((piVar15[0xb] == 0) || (-1 < piVar15[0xf] << 0x16)) ||
                       ((piVar10[4] & 1U) != 0)) {
                      if (piVar10[8] != 0) {
                        piVar16 = (int *)piVar15[0xc];
                        piVar11 = piVar16;
                        if (piVar16 != (int *)0x0) {
                          do {
                            if ((*piVar11 == 5) || (iVar3 = piVar11[0x16], iVar3 == 0x2d)) break;
                            if (*piVar11 == 1) {
                              if (iVar3 == 0x17) {
                                FUN_00091450(param_1,0xc11,0,piVar10,
                                             "Value constraints are not allowed if the type definition is or is derived from xs:ID"
                                             ,0,0,0,0);
                                goto LAB_0009dab8;
                              }
                              if (iVar3 == 0x2e) break;
                            }
                            piVar11 = (int *)piVar11[7];
                          } while (piVar11 != (int *)0x0);
                          iVar3 = FUN_00091508(param_1,piVar10[5],piVar16,piVar10[7],piVar10 + 8,1,1
                                               ,0);
                          if (iVar3 != 0) {
                            if (iVar3 < 0) {
                              FUN_0008dcbc(param_1,"xmlSchemaCheckAttrUsePropsCorrect",
                                           "calling xmlSchemaVCheckCVCSimpleType()");
                            }
                            else {
                              FUN_00091450(param_1,0xc11,0,piVar10,
                                           "The value of the value constraint is not valid",0,0,0,0)
                              ;
                            }
                            goto LAB_0009dab8;
                          }
                          piVar15 = (int *)piVar10[3];
                        }
                      }
                      if (((piVar15[0x11] != 0) && (-1 < piVar15[0xf] << 0x1f)) &&
                         (iVar3 = FUN_0008abfc(piVar10[8]), iVar3 == 0)) {
                        FUN_00090ce4(param_1,0xc06,piVar10,0,
                                     "The \'fixed\' value constraint of the attribute use must match the attribute declaration\'s value constraint \'%s\'"
                                     ,*(undefined4 *)(piVar10[3] + 0x2c),0,0);
                      }
                    }
                    else {
                      FUN_00090ce4(param_1,0xc06,piVar10,0,
                                   "The attribute declaration has a \'fixed\' value constraint , thus the attribute use must also have a \'fixed\' value constraint"
                                   ,0,0,0);
                    }
                  }
LAB_0009dab8:
                  if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_0009d04e;
                }
                iVar23 = iVar23 + 1;
              } while (iVar23 < iVar24);
              if (*(int *)(param_1 + 0x14) == 0) {
                iVar23 = 0;
LAB_0009db1a:
                local_54 = local_54 + 1;
                piVar19 = (int *)*local_54;
                if (((*piVar19 == 0x10) && (piVar10 = (int *)piVar19[0xe], piVar10 != (int *)0x0))
                   && (1 < piVar10[1])) {
                  iVar22 = *piVar10;
                  bVar1 = false;
                  iVar3 = piVar10[1] + -1;
LAB_0009db3e:
                  do {
                    iVar12 = *(int *)(iVar22 + iVar3 * 4);
                    piVar15 = (int *)(iVar22 + iVar3 * 4);
                    if (iVar3 == 0) {
                      piVar15 = *(int **)(*(int *)(iVar12 + 0xc) + 0x30);
                      if (piVar15 == (int *)0x0) goto LAB_0009dbec;
                    }
                    else {
                      iVar26 = *(int *)(iVar12 + 0xc);
                      iVar12 = iVar3 + -1;
                      do {
                        piVar15 = piVar15 + -1;
                        iVar12 = iVar12 + -1;
                        if ((*(int *)(iVar26 + 8) == *(int *)(*(int *)(*piVar15 + 0xc) + 8)) &&
                           (*(int *)(iVar26 + 0x38) == *(int *)(*(int *)(*piVar15 + 0xc) + 0x38))) {
                          iVar22 = piVar19[8];
                          local_2c[0] = 0;
                          uVar4 = FUN_0008aa18(local_2c);
                          FUN_00091450(param_1,0xc0f,iVar22,piVar19,"Duplicate %s",uVar4,0,0,0);
                          if (local_2c[0] != 0) {
                            (*xmlFree)();
                            local_2c[0] = 0;
                          }
                          iVar22 = FUN_0008c218(piVar10,iVar3);
                          if (iVar22 == -1) goto LAB_0009dbec;
                          goto LAB_0009dbbc;
                        }
                      } while (iVar12 != -1);
                      piVar15 = *(int **)(iVar26 + 0x30);
                      if (piVar15 == (int *)0x0) {
                        iVar3 = iVar3 + -1;
                        goto LAB_0009db3e;
                      }
                    }
                    do {
                      if ((*piVar15 == 5) || (iVar22 = piVar15[0x16], iVar22 == 0x2d)) break;
                      if (*piVar15 == 1) {
                        if (iVar22 == 0x17) {
                          if (bVar1) {
                            iVar22 = piVar19[8];
                            local_2c[0] = 0;
                            uVar4 = FUN_0008aa18(local_2c);
                            FUN_00091450(param_1,0xc0f,iVar22,piVar19,
                                         "There must not exist more than one attribute declaration of type \'xs:ID\' (or derived from \'xs:ID\'). The %s violates this constraint"
                                         ,uVar4,0,0,0);
                            if (local_2c[0] != 0) {
                              (*xmlFree)();
                              local_2c[0] = 0;
                            }
                            iVar22 = FUN_0008c218(piVar10,iVar3);
                            if (iVar22 == -1) goto LAB_0009dbec;
                          }
                          else {
                            bVar1 = true;
                          }
                          break;
                        }
                        if (iVar22 == 0x2e) break;
                      }
                      piVar15 = (int *)piVar15[7];
                    } while (piVar15 != (int *)0x0);
                    if (iVar3 + -1 < 0) goto LAB_0009dbec;
LAB_0009dbbc:
                    iVar22 = *piVar10;
                    iVar3 = iVar3 + -1;
                  } while( true );
                }
                goto LAB_0009db12;
              }
            }
          }
        }
      }
    }
  }
LAB_0009d50e:
  iVar3 = *(int *)(param_1 + 0x10);
LAB_0009d512:
  piVar19 = *(int **)(iVar13 + 0x14);
LAB_0009d054:
  iVar24 = *(int *)(iVar13 + 0x18);
  *(int *)(iVar13 + 0x10) = iVar17;
  piVar19[1] = 0;
  if (iVar24 != 0) {
    xmlHashFree(iVar24,0x8a1b9);
    *(undefined4 *)(iVar13 + 0x18) = 0;
  }
  piVar19 = *(int **)(iVar13 + 0x1c);
  if (piVar19 != (int *)0x0) {
    do {
      piVar10 = (int *)*piVar19;
      (*xmlFree)(piVar19);
      piVar19 = piVar10;
    } while (piVar10 != (int *)0x0);
    *(undefined4 *)(iVar13 + 0x1c) = 0;
  }
  return iVar3;
LAB_0009dbec:
  if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_0009d04e;
LAB_0009db12:
  iVar23 = iVar23 + 1;
  if (iVar24 <= iVar23) goto LAB_0009dc16;
  goto LAB_0009db1a;
LAB_0009dc16:
  if (*(int *)(param_1 + 0x14) != 0) goto LAB_0009d50e;
  piVar10 = *(int **)(*(int *)(param_1 + 0x1c) + 0x1c);
  if (piVar10 != (int *)0x0) {
LAB_0009d81a:
    do {
      iVar23 = piVar10[3];
      if (iVar23 != 0) {
        puVar21 = (uint *)piVar10[1];
        uVar2 = *puVar21;
        if (uVar2 < 6) {
          if (3 < uVar2) {
            *(undefined4 *)(iVar23 + 8) = 0;
          }
        }
        else if ((uVar2 == 0x10) &&
                (iVar23 = FUN_0009c094(param_1,1,puVar21,iVar23,puVar21[0xe],
                                       *(undefined4 *)(iVar23 + 0x38),puVar21[10],
                                       *(undefined4 *)(iVar23 + 0x28)), iVar23 == -1)) break;
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
    if (*(int *)(param_1 + 0x14) != 0) goto LAB_0009d50e;
    if (iVar24 < 1) {
      piVar19 = *(int **)(iVar13 + 0x14);
      goto LAB_0009dd0c;
    }
  }
  iVar23 = 0;
  piVar19 = *(int **)(iVar13 + 0x14);
  piVar10 = piVar19;
  do {
    piVar15 = *(int **)(*piVar19 + iVar23 * 4);
    iVar23 = iVar23 + 1;
    if ((*piVar15 == 5) && (-1 < piVar15[0xc] << 9)) {
      FUN_0009b09c(param_1);
      if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_0009d04e;
      piVar19 = *(int **)(iVar13 + 0x14);
      piVar10 = piVar19;
    }
  } while (iVar24 != iVar23);
  if (*(int *)(param_1 + 0x14) != 0) {
LAB_0009dad2:
    piVar19 = piVar10;
    iVar3 = *(int *)(param_1 + 0x10);
    goto LAB_0009d054;
  }
LAB_0009dd0c:
  iVar24 = piVar19[1];
  puVar20 = (undefined4 *)*piVar19;
  if (iVar24 < 1) {
    iVar3 = 0;
    goto LAB_0009d054;
  }
  piVar19 = puVar20 + -1;
  iVar23 = 0;
  do {
    piVar19 = piVar19 + 1;
    piVar10 = (int *)*piVar19;
    iVar23 = iVar23 + 1;
    if (((*piVar10 == 0xe) && (-1 < piVar10[0xc] << 0xd)) &&
       (FUN_0009c678(piVar10,param_1), *(int *)(param_1 + 0x10) == 0xbfd)) goto LAB_0009d04e;
  } while (iVar24 != iVar23);
  if (*(int *)(param_1 + 0x14) != 0) goto LAB_0009d50e;
  puVar9 = puVar20;
  do {
    puVar14 = puVar9 + 1;
    piVar19 = (int *)*puVar9;
    if (((*piVar19 == 5) && (piVar19[0x1b] == 0)) && (piVar19[0xd] - 2U < 2)) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      iVar23 = xmlNewAutomata();
      *(int *)(param_1 + 0x40) = iVar23;
      if (iVar23 == 0) {
        puVar9 = (undefined4 *)__xmlGenericError();
        pcVar25 = (code *)*puVar9;
        puVar9 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar25)(*puVar9,"Cannot create automata for complex type %s\n",piVar19[2]);
      }
      else {
        uVar4 = xmlAutomataGetInitState();
        iVar23 = piVar19[7];
        *(undefined4 *)(param_1 + 0x4c) = uVar4;
        FUN_0008ef6c(param_1,iVar23);
        xmlAutomataSetFinalState(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c));
        iVar23 = xmlAutomataCompile(*(undefined4 *)(param_1 + 0x40));
        piVar19[0x1b] = iVar23;
        if (iVar23 == 0) {
          FUN_00090ce4(param_1,0xbfd,piVar19,piVar19[9],"Failed to compile the content model",0,0,0)
          ;
        }
        else {
          iVar23 = xmlRegexpIsDeterminist();
          if (iVar23 != 1) {
            FUN_00090ce4(param_1,0xbfe,piVar19,piVar19[9],"The content model is not determinist",0,0
                         ,0);
          }
        }
        *(undefined4 *)(param_1 + 0x4c) = 0;
        xmlFreeAutomata(*(undefined4 *)(param_1 + 0x40));
        *(undefined4 *)(param_1 + 0x40) = 0;
      }
    }
    puVar9 = puVar14;
  } while (puVar20 + iVar24 != puVar14);
  iVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) goto LAB_0009d50e;
  goto LAB_0009d512;
LAB_0009d04e:
  piVar19 = *(int **)(iVar13 + 0x14);
  iVar3 = -1;
  goto LAB_0009d054;
}
