// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00084ec0、FUN_00075cda、FUN_00076430、FUN_0007925c、FUN_00075ccc，使用字符串 "missing baseType"，并访问全局量 LAB_000830c2，按多分支选择处理路径。
// 名称：FUN_0008307a
// 地址：0x8307a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0008307a(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  int *extraout_r2_02;
  undefined4 extraout_r2_03;
  uint extraout_r2_04;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  int *piVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined8 uVar26;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  int local_34;
  int local_30;
  int local_2c [2];

  if (*param_2 != 4) {
    return 0xffffffff;
  }
  if (-1 < param_2[0xc] << 9) {
    iVar7 = *(int *)(param_1 + 0x14);
    param_2[0xc] = param_2[0xc] | 0x400000;
    param_2[0xd] = 4;
    piVar12 = (int *)param_2[0x10];
    if (piVar12 == (int *)0x0) {
      pcVar11 = "missing baseType";
      pcVar8 = "xmlSchemaFixupSimpleTypeStageTwo";
      goto LAB_000830c2;
    }
    if ((*piVar12 != 1) && (-1 < piVar12[0xc] << 9)) {
      FUN_00084ec0(piVar12,param_1);
    }
    for (piVar12 = (int *)param_2[0x17]; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
      piVar22 = (int *)piVar12[1];
      if ((*piVar22 != 1) && (-1 < piVar22[0xc] << 9)) {
        FUN_00084ec0(piVar22,param_1);
      }
      if ((*(int *)(piVar12[1] + 0x30) << 0x18 < 0) &&
         (piVar22 = (int *)FUN_00075cda(), piVar22 != (int *)0x0)) {
        piVar17 = (int *)*piVar22;
        iVar13 = *piVar12;
        piVar12[1] = piVar22[1];
        if (piVar17 != (int *)0x0) {
          piVar22 = piVar12;
          do {
            piVar3 = (int *)(*xmlMalloc)(8);
            if (piVar3 == (int *)0x0) {
              pcVar8 = "allocating a type link";
              goto LAB_00083166;
            }
            piVar3[1] = piVar17[1];
            *piVar22 = (int)piVar3;
            *piVar3 = iVar13;
            piVar17 = (int *)*piVar17;
            piVar22 = piVar3;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    piVar12 = (int *)param_2[0x10];
    local_2c[0] = 0;
    if (piVar12 != (int *)0x0) {
      iVar13 = *piVar12;
      if ((iVar13 != 4) && ((iVar13 != 1 || (piVar12[0x16] == 0x2d)))) {
        uVar2 = FUN_00076430(local_2c,piVar12);
        pcVar8 = "The base type \'%s\' is not a simple type";
LAB_000831a2:
        uVar9 = 0xbc0;
LAB_000831ac:
        FUN_0007925c(param_1,uVar9,param_2,0,pcVar8,uVar2);
LAB_000831b2:
        iVar13 = local_2c[0];
LAB_00083266:
        if (iVar13 != 0) {
          (*xmlFree)();
        }
        goto LAB_00083106;
      }
      uVar16 = param_2[0xc];
      if ((((uVar16 & 0xc0) != 0) && (-1 < (int)(uVar16 << 0x1d))) &&
         ((iVar13 != 1 || (piVar12[0x16] != 0x2e)))) {
        uVar2 = FUN_00076430(local_2c,piVar12);
        pcVar8 =
        "A type, derived by list or union, must have the simple ur-type definition as base type, not \'%s\'"
        ;
        goto LAB_000831a2;
      }
      if ((uVar16 & 0x1c0) == 0) {
        pcVar8 = "The variety is absent";
        goto LAB_000830fa;
      }
      iVar13 = FUN_00075ccc(piVar12,0x400);
      if (iVar13 != 0) {
        uVar2 = FUN_00076430(local_2c,extraout_r2);
        uVar9 = 0xbc2;
        pcVar8 = "The \'final\' of its base type \'%s\' must not contain \'restriction\'";
        goto LAB_000831ac;
      }
      local_34 = iVar13;
      if (*param_2 != 4) {
        pcVar11 = "given type is not a user-derived simpleType";
        pcVar8 = "xmlSchemaCheckCOSSTRestricts";
        goto LAB_000830c2;
      }
      if ((int)(uVar16 << 0x17) < 0) {
        if ((*(uint *)(extraout_r2 + 0x30) & 0x100) == 0) {
          uVar2 = FUN_00076430(&local_34,extraout_r2);
          uVar9 = 0xbc3;
          pcVar8 = "The base type \'%s\' is not an atomic simple type";
        }
        else {
          iVar13 = FUN_00075ccc(extraout_r2,0x400);
          if (iVar13 == 0) {
            puVar18 = (undefined4 *)param_2[0x11];
            if (puVar18 == (undefined4 *)0x0) goto LAB_00083356;
            iVar13 = FUN_00075cb8(param_2);
            if (iVar13 == 0) {
              pcVar11 = "failed to get primitive type";
              pcVar8 = "xmlSchemaCheckCOSSTRestricts";
              goto LAB_000830c2;
            }
            bVar1 = true;
            do {
              iVar4 = xmlSchemaIsBuiltInTypeFacet(iVar13,*puVar18);
              if (iVar4 == 0) {
                local_30 = iVar4;
                local_2c[0] = iVar4;
                FUN_000789c4(&local_30,param_2,param_2[9]);
                iVar20 = local_30;
                iVar23 = param_2[9];
                uVar2 = FUN_00075e5a(*puVar18);
                uVar9 = FUN_000789c4(local_2c,iVar13,0);
                FUN_0007824c(param_1,iVar23,0xbc5,
                             "%s: The facet \'%s\' is not allowed on types derived from the type %s.\n"
                             ,iVar20,uVar2,uVar9,0);
                if (local_30 != 0) {
                  (*xmlFree)();
                  local_30 = iVar4;
                }
                if (local_2c[0] != 0) {
                  (*xmlFree)();
                }
                bVar1 = false;
              }
              puVar18 = (undefined4 *)puVar18[1];
            } while (puVar18 != (undefined4 *)0x0);
joined_r0x00083352:
            if (!bVar1) goto LAB_00083106;
            goto LAB_00083356;
          }
          uVar2 = FUN_00076430(&local_34,extraout_r2_00);
          uVar9 = 0xbc4;
          pcVar8 = "The final of its base type \'%s\' must not contain \'restriction\'";
        }
        goto LAB_0008325e;
      }
      if ((int)(uVar16 << 0x19) < 0) {
        piVar12 = (int *)param_2[7];
        if (piVar12 == (int *)0x0) {
LAB_000833b4:
          pcVar11 = "failed to evaluate the item type";
          pcVar8 = "xmlSchemaCheckCOSSTRestricts";
          goto LAB_000830c2;
        }
        if (*piVar12 == 4) {
          if (-1 < piVar12[0xc] << 9) {
            FUN_00084ec0(piVar12,param_1);
          }
        }
        else if ((*piVar12 != 1) || (piVar12[0x16] == 0x2d)) goto LAB_000833b4;
        if ((piVar12[0xc] & 0x180U) != 0) {
          if (piVar12[0xc] << 0x18 < 0) {
            for (piVar22 = (int *)piVar12[0x17]; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              if ((*(uint *)(piVar22[1] + 0x30) & 0x100) == 0) {
                uVar2 = FUN_00076430(&local_34);
                pcVar8 =
                "The item type is a union type, but the member type \'%s\' of this item type is not atomic"
                ;
                goto LAB_000833e8;
              }
            }
          }
          piVar22 = (int *)param_2[0x10];
          if ((*piVar22 == 1) && (piVar22[0x16] == 0x2e)) {
            iVar13 = FUN_00075ccc(piVar12,0x800);
            if (iVar13 == 0) {
              for (piVar12 = (int *)param_2[0x11]; piVar12 != (int *)0x0;
                  piVar12 = (int *)piVar12[1]) {
                if (*piVar12 != 0x3f0) {
                  FUN_000794d8(param_1,0xbc9,param_2);
                  goto LAB_00083106;
                }
              }
              goto LAB_00083356;
            }
            uVar2 = FUN_00076430(&local_34,piVar12);
            uVar9 = 0xbc8;
            pcVar8 = "The final of its item type \'%s\' must not contain \'list\'";
            goto LAB_0008325e;
          }
          if ((piVar22[0xc] & 0x40U) == 0) {
            uVar2 = FUN_00076430(&local_34,piVar22);
            uVar9 = 0xbca;
            pcVar8 = "The base type \'%s\' must be a list type";
            goto LAB_0008325e;
          }
          iVar13 = FUN_00075ccc(piVar22,0x400);
          if (iVar13 != 0) {
            uVar2 = FUN_00076430(&local_34,extraout_r2_01);
            uVar9 = 0xbcb;
            pcVar8 = "The \'final\' of the base type \'%s\' must not contain \'restriction\'";
            goto LAB_0008325e;
          }
          piVar22 = *(int **)(extraout_r2_01 + 0x1c);
          if ((piVar22 == (int *)0x0) ||
             ((*piVar22 != 4 && ((*piVar22 != 1 || (piVar22[0x16] == 0x2d)))))) {
            pcVar11 = "failed to eval the item type of a base type";
            pcVar8 = "xmlSchemaCheckCOSSTRestricts";
            goto LAB_000830c2;
          }
          if ((piVar12 == piVar22) ||
             (iVar13 = FUN_00084f18(param_1,piVar12,piVar22,0), iVar13 == 0)) {
            piVar12 = (int *)param_2[0x11];
            if (piVar12 != (int *)0x0) {
              bVar1 = true;
              do {
                if (5 < *piVar12 - 0x3eeU) {
                  FUN_000794d8(param_1,0xbcd,param_2,piVar12);
                  bVar1 = false;
                }
                piVar12 = (int *)piVar12[1];
              } while (piVar12 != (int *)0x0);
              goto joined_r0x00083352;
            }
            goto LAB_00083356;
          }
          local_30 = 0;
          local_2c[0] = 0;
          uVar2 = FUN_00076430(&local_34,piVar12);
          uVar9 = FUN_00076430(&local_30,piVar22);
          uVar5 = FUN_00076430(local_2c,param_2[0x10]);
          uVar10 = 0xbcc;
          pcVar8 =
          "The item type \'%s\' is not validly derived from the item type \'%s\' of the base type \'%s\'"
          ;
LAB_00083532:
          FUN_000791c8(param_1,uVar10,param_2,0,pcVar8,uVar2,uVar9,uVar5);
          if (local_34 != 0) {
            (*xmlFree)();
            local_34 = 0;
          }
          if (local_30 != 0) {
            (*xmlFree)();
            local_30 = 0;
          }
          goto LAB_000831b2;
        }
        uVar2 = FUN_00076430(&local_34,piVar12);
        pcVar8 = "The item type \'%s\' does not have a variety of atomic or union";
LAB_000833e8:
        uVar9 = 0xbc7;
LAB_0008325e:
        FUN_0007925c(param_1,uVar9,param_2,0,pcVar8,uVar2);
        iVar13 = local_34;
        goto LAB_00083266;
      }
      if ((int)(uVar16 << 0x18) < 0) {
        for (piVar12 = (int *)param_2[0x17]; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          piVar22 = (int *)piVar12[1];
          if ((*piVar22 != 1) && (-1 < piVar22[0xc] << 9)) {
            FUN_00084ec0(piVar22,param_1);
          }
          if ((*(uint *)(piVar12[1] + 0x30) & 0x140) == 0) {
            uVar2 = FUN_00076430(&local_34);
            uVar9 = 0xbcf;
            pcVar8 = "The member type \'%s\' is neither an atomic, nor a list type";
            goto LAB_0008325e;
          }
        }
        iVar13 = param_2[0x10];
        if (*(int *)(iVar13 + 0x58) != 0x2e) {
          if (*(int *)(iVar13 + 0x30) << 0x18 < 0) {
            iVar13 = FUN_00075ccc(iVar13,0x400);
            if (iVar13 == 0) {
              piVar12 = (int *)param_2[0x17];
              if (piVar12 != (int *)0x0) {
                piVar22 = (int *)FUN_00075cda(extraout_r2_03);
                do {
                  if (piVar22 == (int *)0x0) {
                    FUN_00079a40(param_1,"xmlSchemaCheckCOSSTRestricts",
                                 "different number of member types in base");
                  }
                  else if ((piVar12[1] != piVar22[1]) &&
                          (iVar13 = FUN_00084f18(param_1,piVar12[1],piVar22[1],0), iVar13 != 0)) {
                    local_30 = 0;
                    local_2c[0] = 0;
                    uVar2 = FUN_00076430(&local_34,piVar12[1]);
                    uVar9 = FUN_00076430(&local_30,piVar22[1]);
                    uVar5 = FUN_00076430(local_2c,param_2[0x10]);
                    uVar10 = 0xbd4;
                    pcVar8 =
                    "The member type %s is not validly derived from its corresponding member type %s of the base type %s"
                    ;
                    goto LAB_00083532;
                  }
                  piVar12 = (int *)*piVar12;
                  if (piVar22 != (int *)0x0) {
                    piVar22 = (int *)*piVar22;
                  }
                } while (piVar12 != (int *)0x0);
              }
              piVar12 = (int *)param_2[0x11];
              if (piVar12 != (int *)0x0) {
                bVar1 = true;
                do {
                  if (1 < *piVar12 - 0x3eeU) {
                    FUN_000794d8(param_1,0xbd5,param_2,piVar12);
                    bVar1 = false;
                  }
                  piVar12 = (int *)piVar12[1];
                } while (piVar12 != (int *)0x0);
                goto joined_r0x00083352;
              }
              goto LAB_00083356;
            }
            uVar2 = FUN_00076430(&local_34,extraout_r2_03);
            uVar9 = 0xbd2;
            pcVar8 = "The \'final\' of its base type \'%s\' must not contain \'restriction\'";
          }
          else {
            uVar2 = FUN_00076430(&local_34,iVar13);
            uVar9 = 0xbd3;
            pcVar8 = "The base type \'%s\' is not a union type";
          }
          goto LAB_0008325e;
        }
        iVar13 = param_2[0x17];
        while (iVar13 != 0) {
          uVar2 = *(undefined4 *)(iVar13 + 4);
          iVar13 = FUN_00075ccc(uVar2,0x1000);
          if (iVar13 != 0) {
            uVar2 = FUN_00076430(&local_34,uVar2);
            uVar9 = 0xbd0;
            pcVar8 = "The \'final\' of member type \'%s\' contains \'union\'";
            goto LAB_0008325e;
          }
          iVar13 = *extraout_r2_02;
        }
        if (param_2[0x18] != 0) {
          uVar2 = 0xbd1;
          pcVar8 = "No facets allowed";
          goto LAB_00083100;
        }
      }
LAB_00083356:
      iVar13 = param_2[0x11];
      if (iVar13 != 0) {
        iVar4 = *(int *)(param_1 + 0x14);
        iVar20 = param_2[2];
        if (*(int *)(param_1 + 0x5c) == 0) {
          iVar23 = xmlSchemaNewValidCtxt();
          *(int *)(param_1 + 0x5c) = iVar23;
          if (iVar23 == 0) {
            FUN_00076a54(param_1,0,0xbfd,
                         "Internal error: xmlSchemaCreateVCtxtOnPCtxt, failed to create a temp. validation context.\n"
                         ,0,0);
            return 0xffffffff;
          }
          xmlSchemaSetValidErrors
                    (iVar23,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 4));
          xmlSchemaSetValidStructuredErrors
                    (*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 4));
        }
        *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x14) = *(undefined4 *)(param_1 + 0x24);
        do {
          iVar23 = xmlSchemaCheckFacet(iVar13,param_2,param_1,iVar20);
          if (iVar23 == -1) {
            return 0xffffffff;
          }
          iVar13 = *(int *)(iVar13 + 4);
        } while (iVar13 != 0);
        *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x14) = 0;
        if (iVar4 != *(int *)(param_1 + 0x14)) {
          if (*(int *)(param_1 + 0x10) == -1) {
            return 0xffffffff;
          }
          if (*(int *)(param_1 + 0x10) != 0) goto LAB_00083106;
        }
      }
      iVar13 = param_2[0x10];
      puVar18 = (undefined4 *)param_2[0x18];
      piVar12 = *(int **)(iVar13 + 0x60);
      if (puVar18 != (undefined4 *)0x0) {
        puVar25 = puVar18;
        do {
          local_44 = puVar25;
          puVar25 = (undefined4 *)*local_44;
        } while ((undefined4 *)*local_44 != (undefined4 *)0x0);
        puVar25 = (undefined4 *)0x0;
        puVar19 = (undefined4 *)0x0;
        puVar21 = (undefined4 *)0x0;
        puVar24 = (undefined4 *)0x0;
        local_78 = (undefined4 *)0x0;
        local_68 = (undefined4 *)0x0;
        local_5c = (undefined4 *)0x0;
        local_58 = (undefined4 *)0x0;
        local_54 = (undefined4 *)0x0;
        do {
          puVar14 = (undefined4 *)puVar18[1];
          switch(*puVar14) {
          case 1000:
            puVar21 = puVar14;
            break;
          case 0x3e9:
            puVar24 = puVar14;
            break;
          case 0x3ea:
            puVar19 = puVar14;
            break;
          case 0x3eb:
            local_78 = puVar14;
            break;
          case 0x3ec:
            local_68 = puVar14;
            break;
          case 0x3ed:
            local_54 = puVar14;
            break;
          case 0x3f1:
            puVar25 = puVar14;
            break;
          case 0x3f2:
            local_5c = puVar14;
            break;
          case 0x3f3:
            local_58 = puVar14;
          }
          puVar18 = (undefined4 *)*puVar18;
        } while (puVar18 != (undefined4 *)0x0);
LAB_000837f6:
        puVar18 = (undefined4 *)0x0;
        local_70 = (undefined4 *)0x0;
        local_6c = (undefined4 *)0x0;
        local_74 = (undefined4 *)0x0;
        local_4c = (undefined4 *)0x0;
        local_48 = (undefined4 *)0x0;
        local_50 = (undefined4 *)0x0;
        local_64 = (undefined4 *)0x0;
        local_60 = (undefined4 *)0x0;
        for (; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          puVar14 = (undefined4 *)piVar12[1];
          switch(*puVar14) {
          case 1000:
            local_74 = puVar14;
            break;
          case 0x3e9:
            local_6c = puVar14;
            break;
          case 0x3ea:
            local_70 = puVar14;
            break;
          case 0x3eb:
            puVar18 = puVar14;
            break;
          case 0x3ec:
            local_60 = puVar14;
            break;
          case 0x3ed:
            local_50 = puVar14;
            break;
          case 0x3f1:
            local_64 = puVar14;
            break;
          case 0x3f2:
            local_4c = puVar14;
            break;
          case 0x3f3:
            local_48 = puVar14;
          }
        }
        if ((puVar25 != (undefined4 *)0x0) &&
           ((local_58 != (undefined4 *)0x0 || (local_5c != (undefined4 *)0x0)))) {
          FUN_0007925c(param_1,0x6b5,puVar25,puVar25[5],
                       "It is an error for both \'length\' and either of \'minLength\' or \'maxLength\' to be specified on the same type definition"
                       ,0);
        }
        if ((puVar19 != (undefined4 *)0x0) && (local_78 != (undefined4 *)0x0)) {
          uVar2 = FUN_00075e5a(*puVar19);
          uVar26 = FUN_00075e5a(*local_78,uVar2);
          FUN_000791c8(param_1,0x6b5,puVar19,puVar19[5],
                       "It is an error for both \'%s\' and \'%s\' to be specified on the same type definition"
                       ,(int)((ulonglong)uVar26 >> 0x20),(int)uVar26,0);
        }
        if ((puVar21 != (undefined4 *)0x0) && (puVar24 != (undefined4 *)0x0)) {
          uVar2 = FUN_00075e5a(*puVar21);
          uVar26 = FUN_00075e5a(*puVar24,uVar2);
          FUN_000791c8(param_1,0x6b5,puVar21,puVar21[5],
                       "It is an error for both \'%s\' and \'%s\' to be specified on the same type definition"
                       ,(int)((ulonglong)uVar26 >> 0x20),(int)uVar26,0);
        }
        if ((puVar25 == (undefined4 *)0x0) || (local_64 == (undefined4 *)0x0)) {
LAB_000838e4:
          if ((local_58 != (undefined4 *)0x0) && (local_48 != (undefined4 *)0x0)) {
            iVar4 = xmlSchemaCompareValues(local_58[8],local_48[8]);
            if (iVar4 == -2) goto LAB_00084076;
            if (iVar4 == -1) {
              FUN_000793e8(param_1,local_58,local_48,1,1,1);
            }
            else if (iVar4 == 0) goto LAB_000839b2;
            if (local_48[6] != 0) {
              FUN_0007925c(param_1,0x6b5,local_58,local_58[5],
                           "The base type\'s facet is \'fixed\', thus the value must not differ",0);
            }
          }
LAB_000839b2:
          if ((local_5c != (undefined4 *)0x0) && (local_4c != (undefined4 *)0x0)) {
            iVar4 = xmlSchemaCompareValues(local_5c[8],local_4c[8]);
            if (iVar4 == -2) goto LAB_00084076;
            if (iVar4 == 1) {
              FUN_000793e8(param_1,local_5c,local_4c,0xffffffff,1,1);
            }
            else if (iVar4 == 0) goto LAB_00083a06;
            if (local_4c[6] != 0) {
              FUN_0007925c(param_1,0x6b5,local_5c,local_5c[5],
                           "The base type\'s facet is \'fixed\', thus the value must not differ",0);
            }
          }
LAB_00083a06:
          if (puVar25 == (undefined4 *)0x0) {
            if (local_64 != (undefined4 *)0x0) goto LAB_00083a10;
          }
          else {
            local_64 = puVar25;
LAB_00083a10:
            if (local_58 == (undefined4 *)0x0) {
              if (local_48 != (undefined4 *)0x0) goto LAB_00083a1a;
            }
            else {
              local_48 = local_58;
LAB_00083a1a:
              iVar4 = xmlSchemaCompareValues(local_64[8],local_48[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == -1) {
                FUN_000793e8(param_1,local_64,local_48,1,1,0);
              }
            }
            if (local_5c == (undefined4 *)0x0) {
              if (local_4c == (undefined4 *)0x0) goto LAB_00083a76;
            }
            else {
              local_4c = local_5c;
            }
            iVar4 = xmlSchemaCompareValues(local_64[8],local_4c[8]);
            if (iVar4 == -2) goto LAB_00084076;
            if (iVar4 == 1) {
              FUN_000793e8(param_1,local_64,local_4c,0xffffffff,1,0);
            }
          }
LAB_00083a76:
          if (puVar19 != (undefined4 *)0x0) {
            if (puVar21 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar19[8],puVar21[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == -1) {
                FUN_000793e8(param_1,puVar19,puVar21,1,1,0);
              }
            }
            if (local_70 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar19[8],local_70[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == 1) {
                FUN_000793e8(param_1,puVar19,local_70,0xffffffff,1,1);
              }
              else if (iVar4 == 0) goto LAB_00083bbc;
              if (local_70[6] != 0) {
                FUN_0007925c(param_1,0x6b5,puVar19,puVar19[5],
                             "The base type\'s facet is \'fixed\', thus the value must not differ",0
                            );
              }
            }
LAB_00083bbc:
            if (puVar18 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar19[8],puVar18[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 != -1) {
                FUN_000793e8(param_1,puVar19,puVar18,0xffffffff,0,1);
              }
            }
            if (local_74 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar19[8],local_74[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == -1) {
                FUN_000793e8(param_1,puVar19,local_74,1,1,1);
              }
            }
            if (local_6c != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar19[8],local_6c[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 != 1) {
                FUN_000793e8(param_1,puVar19,local_6c,1,0,1);
              }
            }
          }
          if (local_78 != (undefined4 *)0x0) {
            if (puVar24 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(local_78[8],puVar24[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == -1) {
                FUN_000793e8(param_1,local_78,puVar24,1,1,0);
              }
            }
            if (puVar18 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(local_78[8],puVar18[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == 1) {
                FUN_000793e8(param_1,local_78,puVar18,0xffffffff,1,1);
              }
              else if (iVar4 == 0) goto LAB_00083cb4;
              if (puVar18[6] != 0) {
                FUN_0007925c(param_1,0x6b5,local_78,local_78[5],
                             "The base type\'s facet is \'fixed\', thus the value must not differ",0
                            );
              }
            }
LAB_00083cb4:
            if (local_70 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(local_78[8],local_70[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == 1) {
                FUN_000793e8(param_1,local_78,local_70,0xffffffff,1,1);
              }
            }
            if (local_74 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(local_78[8],local_74[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 != 1) {
                FUN_000793e8(param_1,local_78,local_74,1,0,1);
              }
            }
            if (local_6c != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(local_78[8],local_6c[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 != 1) {
                FUN_000793e8(param_1,local_78,local_6c,1,0,1);
              }
            }
          }
          if (puVar24 != (undefined4 *)0x0) {
            if (puVar19 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar24[8],puVar19[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 != -1) {
                FUN_000793e8(param_1,puVar24,puVar19,0xffffffff,0,0);
              }
            }
            if (local_6c != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar24[8],local_6c[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == -1) {
                FUN_000793e8(param_1,puVar24,local_6c,1,1,1);
              }
              else if (iVar4 == 0) goto LAB_00083db2;
              if (local_6c[6] != 0) {
                FUN_0007925c(param_1,0x6b5,puVar24,puVar24[5],
                             "The base type\'s facet is \'fixed\', thus the value must not differ",0
                            );
              }
            }
LAB_00083db2:
            if (local_70 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar24[8],local_70[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == 1) {
                FUN_000793e8(param_1,puVar24,local_70,0xffffffff,1,1);
              }
            }
            if (local_74 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar24[8],local_74[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == -1) {
                FUN_000793e8(param_1,puVar24,local_74,1,1,1);
              }
            }
            if (puVar18 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar24[8],puVar18[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 != -1) {
                FUN_000793e8(param_1,puVar24,puVar18,0xffffffff,0,1);
              }
            }
          }
          if (puVar21 != (undefined4 *)0x0) {
            if (local_78 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar21[8],local_78[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 != -1) {
                FUN_000793e8(param_1,puVar21,local_78,0xffffffff,0,0);
              }
            }
            if (local_74 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar21[8],local_74[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == -1) {
                FUN_000793e8(param_1,puVar21,local_74,1,1,1);
              }
              else if (iVar4 == 0) goto LAB_00083eb0;
              if (local_74[6] != 0) {
                FUN_0007925c(param_1,0x6b5,puVar21,puVar21[5],
                             "The base type\'s facet is \'fixed\', thus the value must not differ",0
                            );
              }
            }
LAB_00083eb0:
            if (local_70 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar21[8],local_70[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == 1) {
                FUN_000793e8(param_1,puVar21,local_70,0xffffffff,1,1);
              }
            }
            if (local_6c != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar21[8],local_6c[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 != 1) {
                FUN_000793e8(param_1,puVar21,local_6c,1,0,1);
              }
            }
            if (puVar18 != (undefined4 *)0x0) {
              iVar4 = xmlSchemaCompareValues(puVar21[8],puVar18[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 != -1) {
                FUN_000793e8(param_1,puVar21,puVar18,0xffffffff,0,1);
              }
            }
          }
          if ((local_68 == (undefined4 *)0x0) || (local_60 == (undefined4 *)0x0)) {
LAB_00083f34:
            if (local_54 == (undefined4 *)0x0) {
              if (local_68 == (undefined4 *)0x0) {
                if (local_60 == (undefined4 *)0x0) goto LAB_000841be;
              }
              else {
LAB_00083f42:
                local_60 = local_68;
              }
              if (local_50 != (undefined4 *)0x0) goto LAB_00084194;
            }
            else {
LAB_00083f9c:
              if (local_50 != (undefined4 *)0x0) {
                iVar4 = xmlSchemaCompareValues(local_54[8],local_50[8]);
                if (iVar4 == -2) goto LAB_00084076;
                if (iVar4 == 1) {
                  FUN_000793e8(param_1,local_54,local_50,0xffffffff,1,1);
                }
                else if (iVar4 == 0) goto LAB_00083ff0;
                if (local_50[6] != 0) {
                  FUN_0007925c(param_1,0x6b5,local_54,local_54[5],
                               "The base type\'s facet is \'fixed\', thus the value must not differ"
                               ,0);
                }
              }
LAB_00083ff0:
              if (local_68 == (undefined4 *)0x0) {
                if (local_60 == (undefined4 *)0x0) goto LAB_000841be;
              }
              else {
                local_60 = local_68;
              }
              local_50 = local_54;
LAB_00084194:
              iVar4 = xmlSchemaCompareValues(local_50[8],local_60[8]);
              if (iVar4 == -2) goto LAB_00084076;
              if (iVar4 == 1) {
                FUN_000793e8(param_1,local_50,local_60,0xffffffff,1,0);
              }
            }
LAB_000841be:
            for (puVar18 = *(undefined4 **)(iVar13 + 0x60); puVar18 != (undefined4 *)0x0;
                puVar18 = (undefined4 *)*puVar18) {
              piVar12 = (int *)puVar18[1];
              iVar13 = *piVar12;
              if (1 < iVar13 - 0x3eeU) {
                for (puVar25 = (undefined4 *)param_2[0x18]; puVar25 != (undefined4 *)0x0;
                    puVar25 = (undefined4 *)*puVar25) {
                  piVar22 = (int *)puVar25[1];
                  if (iVar13 == *piVar22) {
                    if (iVar13 == 0x3f0) {
                      if (piVar22[7] < piVar12[7]) {
                        FUN_0007925c(param_1,0x6b5,piVar22,piVar22[5],
                                     "The \'whitespace\' value has to be equal to or stronger than the \'whitespace\' value of the base type"
                                     ,0);
                      }
                      if ((piVar12[6] != 0) && (piVar22[7] != piVar12[7])) {
                        FUN_0007925c(param_1,0x6b5,piVar22,piVar22[5],
                                     "The base type\'s facet is \'fixed\', thus the value must not differ"
                                     ,0);
                      }
                    }
                    goto LAB_00084054;
                  }
                }
                puVar25 = (undefined4 *)(*xmlMalloc)(8);
                if (puVar25 == (undefined4 *)0x0) {
                  pcVar8 = "deriving facets, creating a facet link";
LAB_00083166:
                  FUN_0007612c(param_1,pcVar8,0);
                  return 0xffffffff;
                }
                uVar2 = puVar18[1];
                *puVar25 = 0;
                puVar25[1] = uVar2;
                if (local_44 == (undefined4 *)0x0) {
                  param_2[0x18] = (int)puVar25;
                }
                else {
                  *local_44 = puVar25;
                }
                local_44 = puVar25;
              }
LAB_00084054:
            }
            goto LAB_00083792;
          }
          iVar4 = xmlSchemaCompareValues(local_68[8],local_60[8]);
          if (iVar4 != -2) {
            if (iVar4 == 1) {
              FUN_000793e8(param_1,local_68,local_60,0xffffffff,1,1);
            }
            else if (iVar4 == 0) goto LAB_00083f34;
            if (local_60[6] == 0) goto LAB_00083f34;
            FUN_0007925c(param_1,0x6b5,local_68,local_68[5],
                         "The base type\'s facet is \'fixed\', thus the value must not differ",0);
            if (local_54 == (undefined4 *)0x0) goto LAB_00083f42;
            goto LAB_00083f9c;
          }
        }
        else {
          iVar4 = xmlSchemaCompareValues(puVar25[8],local_64[8]);
          if (iVar4 != -2) {
            if ((iVar4 != 0) && (FUN_000793e8(param_1,puVar25,local_64,0,0,1), local_64[6] != 0)) {
              FUN_0007925c(param_1,0x6b5,puVar25,puVar25[5],
                           "The base type\'s facet is \'fixed\', thus the value must not differ",0);
            }
            goto LAB_000838e4;
          }
        }
LAB_00084076:
        pcVar11 = "an error occured";
        pcVar8 = "xmlSchemaDeriveAndValidateFacets";
LAB_000830c2:
        FUN_00079a40(param_1,pcVar8,pcVar11);
        return 0xffffffff;
      }
      if (piVar12 != (int *)0x0) {
        puVar25 = (undefined4 *)0x0;
        puVar19 = (undefined4 *)0x0;
        puVar21 = (undefined4 *)0x0;
        puVar24 = (undefined4 *)0x0;
        local_78 = (undefined4 *)0x0;
        local_68 = (undefined4 *)0x0;
        local_5c = (undefined4 *)0x0;
        local_58 = (undefined4 *)0x0;
        local_54 = (undefined4 *)0x0;
        local_44 = puVar18;
        goto LAB_000837f6;
      }
LAB_00083792:
      uVar16 = param_2[0xc];
      if ((int)(uVar16 << 0x19) < 0) {
LAB_0008379c:
        uVar16 = uVar16 | 0x4000000;
        goto LAB_000840cc;
      }
      if (-1 < (int)(uVar16 << 0x18)) {
        for (piVar12 = (int *)param_2[0x18]; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          if (*(int *)piVar12[1] == 0x3f0) {
            iVar13 = ((int *)piVar12[1])[7];
            if (iVar13 == 2) goto LAB_000840c8;
            if (iVar13 == 3) goto LAB_0008379c;
            if (iVar13 != 1) {
              return 0xffffffff;
            }
            goto LAB_000840a8;
          }
        }
        for (piVar12 = (int *)param_2[0x10];
            (piVar12 != (int *)0x0 && (iVar13 = piVar12[0x16], iVar13 != 0x2d));
            piVar12 = (int *)piVar12[0x10]) {
          if (*piVar12 == 1) {
            if (iVar13 == 2) goto LAB_000840c8;
            if ((iVar13 == 1) || (iVar13 == 0x2e)) goto LAB_000840a8;
            goto LAB_0008379c;
          }
        }
      }
      goto LAB_000840d0;
    }
    pcVar8 = "No base type existent";
LAB_000830fa:
    uVar2 = 0xbc0;
LAB_00083100:
    FUN_0007925c(param_1,uVar2,param_2,0,pcVar8,0);
    goto LAB_00083106;
  }
  goto LAB_0008309c;
LAB_000840c8:
  uVar16 = uVar16 | 0x2000000;
  goto LAB_000840cc;
LAB_000840a8:
  uVar16 = uVar16 | 0x1000000;
LAB_000840cc:
  param_2[0xc] = uVar16;
LAB_000840d0:
  uVar15 = *(uint *)(param_2[0x10] + 0x30);
  uVar16 = (uVar15 & 0xfffffff) >> 0x1b;
  if ((int)(uVar15 << 4) < 0) {
    uVar6 = (uVar15 & 0x3fffff) >> 0x15;
    uVar15 = (uVar15 & 0x1fffffff) >> 0x1c;
  }
  else {
    uVar6 = uVar16;
    uVar15 = uVar16;
  }
  for (piVar12 = (int *)param_2[0x11]; piVar12 != (int *)0x0; piVar12 = (int *)piVar12[1]) {
    iVar13 = *piVar12;
    if (iVar13 == 0x3ef) {
      uVar15 = 1;
      uVar6 = 1;
LAB_0008411c:
      uVar16 = 1;
    }
    else if (iVar13 != 0x3f0) {
      if (iVar13 == 0x3ee) {
        uVar15 = 1;
      }
      goto LAB_0008411c;
    }
  }
  if (uVar15 != 0) {
    param_2[0xc] = param_2[0xc] | 0x10000000;
  }
  if (uVar6 != 0) {
    param_2[0xc] = param_2[0xc] | 0x200000;
  }
  if (uVar16 != 0) {
    uVar16 = param_2[0xc];
    param_2[0xc] = uVar16 | 0x8000000;
    if ((uVar6 == 0) && ((int)(uVar16 << 0x17) < 0)) {
      iVar13 = FUN_00075cb8(param_2);
      if ((*(int *)(iVar13 + 0x58) != 0x2e) && (*(int *)(iVar13 + 0x58) != 1)) {
        param_2[0xc] = extraout_r2_04 | 0x8200000;
      }
    }
  }
LAB_00083106:
  if (*(int *)(param_1 + 0x14) == iVar7) {
LAB_0008309c:
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}
