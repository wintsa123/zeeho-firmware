// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00075ef4、xmlDictLookup、FUN_00077bd4、FUN_00079a40、FUN_00077cc8，使用字符串 "in skip-state"，并访问全局量 LAB_00087cb8，按多分支选择处理路径。
// 名称：FUN_00087c90
// 地址：0x87c90
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00087c90(int param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  code *pcVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  byte *pbVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int local_88;
  int local_84;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60 [15];

  if ((*(int *)(param_1 + 0xac) != -1) && (*(int *)(param_1 + 0xac) <= *(int *)(param_1 + 0x5c))) {
    pcVar10 = "in skip-state";
    pcVar9 = "xmlSchemaValidateElem";
    goto LAB_00087cb8;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar4 = FUN_00075ef4(param_1,3);
    if ((iVar4 != 0) || (iVar4 = FUN_00075ef4(param_1,4), iVar4 != 0)) {
      pbVar19 = *(byte **)(iVar4 + 0x14);
      iVar16 = 0;
      local_88 = 0;
      do {
        if (*(int *)(iVar4 + 0x30) == 3) {
          do {
            pbVar20 = pbVar19;
            pbVar3 = pbVar20;
            if (0x17 < (byte)(*pbVar20 - 9)) break;
            pbVar19 = pbVar20 + 1;
          } while ((int)((0x800013U >> (uint)(byte)(*pbVar20 - 9)) << 0x1f) < 0);
          do {
            pbVar19 = pbVar3;
            bVar1 = *pbVar19;
            if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
            pbVar3 = pbVar19 + 1;
          } while (bVar1 != 0xd);
          if (pbVar20 == pbVar19) break;
          local_88 = xmlDictLookup(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x3c),pbVar20,
                                   (int)pbVar19 - (int)pbVar20);
        }
        do {
          pbVar20 = pbVar19;
          pbVar3 = pbVar20;
          if (0x17 < (byte)(*pbVar20 - 9)) break;
          pbVar19 = pbVar20 + 1;
        } while ((int)((0x800013U >> (uint)(byte)(*pbVar20 - 9)) << 0x1f) < 0);
        do {
          pbVar19 = pbVar3;
          bVar1 = *pbVar19;
          if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
          pbVar3 = pbVar19 + 1;
        } while (bVar1 != 0xd);
        if (pbVar20 == pbVar19) {
          if (*(int *)(iVar4 + 0x30) == 3) {
            FUN_00077bd4(param_1,0x757,*(undefined4 *)(iVar4 + 4),
                         "The value must consist of tuples: the target namespace name and the document\'s URI"
                         ,0,0,0);
          }
          break;
        }
        iVar24 = xmlDictLookup(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x3c),pbVar20,
                               (int)pbVar19 - (int)pbVar20);
        iVar6 = *(int *)(param_1 + 0x14);
        iVar11 = *(int *)(iVar4 + 4);
        local_60[0] = 0;
        if (iVar6 == 0) {
LAB_00087e60:
          pcVar10 = "assembling schemata";
          pcVar9 = "xmlSchemaAssembleByXSI";
          goto LAB_00087cb8;
        }
        iVar7 = *(int *)(param_1 + 0x54);
        if (iVar7 == 0) {
          pcVar9 = "no parser context available";
          iVar7 = param_1;
LAB_00087e5c:
          FUN_00079a40(iVar7,"xmlSchemaAssembleByLocation",pcVar9);
          goto LAB_00087e60;
        }
        if (*(int *)(iVar7 + 0x1c) == 0) {
          pcVar9 = "no constructor";
          goto LAB_00087e5c;
        }
        if ((iVar24 != 0) && (iVar11 != 0)) {
          iVar24 = FUN_00077cc8(*(undefined4 *)(iVar7 + 0x50),iVar24,iVar11);
        }
        iVar16 = FUN_00082294(iVar7,1,iVar24,0,0,0,iVar11,0,local_88,local_60);
        if (iVar16 == 0) {
          if (local_60[0] == 0) {
            FUN_00077bd4(param_1,0x757,iVar11,
                         "The document at location \'%s\' could not be acquired",iVar24,0,0);
          }
          else {
            if (*(int *)(*(int *)(iVar7 + 0x1c) + 0x10) == 0) {
              *(int *)(*(int *)(iVar7 + 0x1c) + 0x10) = local_60[0];
            }
            iVar24 = *(int *)(local_60[0] + 0x14);
            if ((iVar24 != 0) && (*(int *)(local_60[0] + 0x20) == 0)) {
              *(undefined4 *)(iVar7 + 0x10) = 0;
              *(undefined4 *)(iVar7 + 0x14) = 0;
              *(int *)(iVar7 + 0x30) = iVar24;
              iVar16 = FUN_00086ec8(iVar7,iVar6);
              if (iVar16 == -1) {
                *(undefined4 *)(iVar7 + 0x30) = 0;
                goto LAB_00087e60;
              }
              iVar24 = *(int *)(iVar7 + 0x14);
              if (iVar16 == 0) {
                if (iVar24 == 0) goto LAB_00087f18;
                iVar16 = *(int *)(iVar7 + 0x10);
LAB_00087f10:
                iVar11 = *(int *)(param_1 + 0x34);
              }
              else {
                if (iVar24 != 0) goto LAB_00087f10;
LAB_00087f18:
                FUN_00085af0(iVar7,local_60[0]);
                iVar16 = *(int *)(iVar7 + 0x10);
                if ((iVar16 != 0) && (*(int *)(param_1 + 0x30) == 0)) {
                  *(int *)(param_1 + 0x30) = iVar16;
                }
                iVar11 = *(int *)(param_1 + 0x34);
                iVar24 = *(int *)(iVar7 + 0x14);
              }
              *(int *)(param_1 + 0x34) = iVar11 + iVar24;
              *(undefined4 *)(iVar7 + 0x30) = 0;
              goto LAB_00087f36;
            }
          }
        }
        else {
LAB_00087f36:
          if (iVar16 == -1) goto LAB_00087e60;
        }
      } while (*pbVar19 != 0);
      if (iVar16 != 0) {
        uVar12 = 0;
        goto LAB_00087d70;
      }
    }
    xmlHashScan(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x30),&LAB_00076250_1,param_1);
  }
  if (*(int *)(param_1 + 0x5c) < 1) {
    iVar16 = *(int *)(param_1 + 0x68);
    uVar12 = FUN_0007679c(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar16 + 0xc),
                          *(undefined4 *)(iVar16 + 0x10));
    iVar4 = *(int *)(param_1 + 0x68);
    *(undefined4 *)(iVar16 + 0x2c) = uVar12;
    if (*(int *)(iVar4 + 0x2c) != 0) goto LAB_00088188;
    iVar16 = 0x735;
    FUN_0007bdf8(param_1,0x735,0,0,
                 "No matching global declaration available for the validation root",0,0);
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x60) + (*(int *)(param_1 + 0x5c) + 0x3fffffff) * 4);
    if ((int)(*(uint *)(iVar4 + 0x20) << 0x1a) < 0) {
      *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) ^ 0x20;
    }
    if (*(int *)(iVar4 + 0x20) << 0x1d < 0) {
      *(int *)(param_1 + 0x68) = iVar4;
      iVar16 = 0x738;
      FUN_0007bdf8(param_1,0x738,0,0,
                   "Neither character nor element content is allowed, because the element was \'nilled\'"
                   ,0,0);
      *(undefined4 *)(param_1 + 0x68) =
           *(undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
      goto LAB_00087d4a;
    }
    piVar21 = *(int **)(iVar4 + 0x1c);
    if (piVar21[0x16] == 0x2d) {
      iVar4 = *(int *)(param_1 + 0x68);
      uVar12 = FUN_0007679c(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar4 + 0xc),
                            *(undefined4 *)(iVar4 + 0x10));
      *(undefined4 *)(iVar4 + 0x2c) = uVar12;
      iVar4 = *(int *)(param_1 + 0x68);
      if (*(int *)(iVar4 + 0x2c) == 0) {
        iVar16 = FUN_00075ef4(param_1,1);
        if (iVar16 == 0) {
          uVar12 = xmlSchemaGetBuiltInType(0x2d,0);
          *(undefined4 *)(iVar4 + 0x1c) = uVar12;
          goto switchD_00087fbc_caseD_5;
        }
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        iVar16 = FUN_0008592c(param_1,iVar16,(undefined4 *)(iVar4 + 0x1c),0);
        if (iVar16 == 0) goto switchD_00087fbc_caseD_5;
        if (iVar16 == -1) {
          pcVar9 = "calling xmlSchemaProcessXSIType() to process the attribute \'xsi:nil\'";
          goto LAB_00087f84;
        }
        goto LAB_00087d68;
      }
    }
    else {
      switch(piVar21[0xd]) {
      case 1:
        *(int *)(param_1 + 0x68) = iVar4;
        iVar16 = 0x731;
        FUN_0007bdf8(param_1,0x731,0,0,
                     "Element content is not allowed, because the content type is empty",0,0);
        *(undefined4 *)(param_1 + 0x68) =
             *(undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
        break;
      case 2:
      case 3:
        local_68 = 10;
        if (piVar21[0x1b] == 0) {
          pcVar9 = "type has elem content but no content model";
        }
        else if (*(int *)(iVar4 + 0x20) << 0x17 < 0) {
          pcVar9 = "validating elem, but elem content is already invalid";
        }
        else {
          iVar16 = *(int *)(iVar4 + 0x3c);
          if (iVar16 == 0) {
            iVar16 = xmlRegNewExecCtxt(piVar21[0x1b],&LAB_00075f4c_1,param_1);
            if (iVar16 == 0) {
              pcVar9 = "failed to create a regex context";
              goto LAB_00087f84;
            }
            *(int *)(iVar4 + 0x3c) = iVar16;
          }
          iVar24 = xmlRegExecPushString2
                             (iVar16,*(undefined4 *)(*(int *)(param_1 + 0x68) + 0xc),
                              *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x10));
          if (*(int *)(param_1 + 0x30) != 0x71a) {
            if (iVar24 < 0) {
              xmlRegExecErrInfo(iVar16,0,&local_68,&uStack_64,local_60,auStack_6c);
              FUN_0007960c(param_1,"This element is not expected",local_68,uStack_64,local_60);
              goto LAB_000880fa;
            }
            goto switchD_00087fbc_caseD_5;
          }
          pcVar9 = "calling xmlRegExecPushString2()";
        }
LAB_00087f84:
        FUN_00079a40(param_1,"xmlSchemaValidateChildElem",pcVar9);
        goto LAB_00087f8a;
      case 4:
      case 6:
        iVar16 = *piVar21;
        *(int *)(param_1 + 0x68) = iVar4;
        if (iVar16 == 5) {
          uVar12 = 0x732;
          pcVar9 =
          "Element content is not allowed, because the content type is a simple type definition";
        }
        else {
          uVar12 = 0x724;
          pcVar9 = "Element content is not allowed, because the type definition is simple";
        }
        FUN_0007bdf8(param_1,uVar12,0,0,pcVar9,0,0);
        *(undefined4 *)(param_1 + 0x68) =
             *(undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
LAB_000880fa:
        iVar16 = *(int *)(param_1 + 0x30);
        break;
      default:
        goto switchD_00087fbc_caseD_5;
      }
LAB_00087d4a:
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x5c);
      *(uint *)(*(int *)(param_1 + 0x68) + 0x20) =
           *(uint *)(*(int *)(param_1 + 0x68) + 0x20) | 0x200;
      *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x100;
      if (iVar16 != 0) {
LAB_00087d68:
        if (iVar16 < 0) {
LAB_00087f8a:
          pcVar10 = "calling xmlSchemaStreamValidateChildElement()";
          pcVar9 = "xmlSchemaValidateElem";
          goto LAB_00087cb8;
        }
        goto LAB_00087d6e;
      }
    }
switchD_00087fbc_caseD_5:
    if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0xac)) {
      return 0;
    }
    if ((*(int *)(*(int *)(param_1 + 0x68) + 0x2c) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x68) + 0x1c) == 0)) {
      pcVar10 = "the child element was valid but neither the declaration nor the type was set";
      pcVar9 = "xmlSchemaValidateElem";
      goto LAB_00087cb8;
    }
LAB_00088188:
    iVar4 = *(int *)(param_1 + 0x68);
    piVar21 = *(int **)(iVar4 + 0x2c);
    if (piVar21 == (int *)0x0) {
LAB_0008826e:
      iVar4 = *(int *)(param_1 + 0x68);
      if (*(int *)(iVar4 + 0x1c) != 0) {
        if ((*(uint *)(*(int *)(iVar4 + 0x1c) + 0x30) & 0x100000) != 0) {
          iVar16 = 0x754;
          *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x400;
          FUN_0007bdf8(param_1,0x754,0,0,"The type definition is abstract",0,0);
          goto LAB_00087d6e;
        }
        if (*(int *)(param_1 + 0x70) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0007b3d8(param_1,1);
          *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x50) = 1;
          if (iVar4 == -1) {
            pcVar9 = "calling xmlSchemaXPathEvaluate()";
            goto LAB_000884e4;
          }
        }
        piVar21 = *(int **)(*(int *)(param_1 + 0x68) + 0x1c);
        iVar16 = *(int *)(param_1 + 0xa4);
        if ((*piVar21 == 5) || (piVar21[0x16] == 0x2d)) {
          piVar22 = (int *)piVar21[0x1d];
          if (iVar16 == 0) {
            if (piVar22 == (int *)0x0) goto LAB_00088520;
LAB_00088af0:
            iVar4 = piVar22[1];
            for (iVar24 = 0; iVar24 < iVar4; iVar24 = iVar24 + 1) {
              iVar6 = *(int *)(*piVar22 + iVar24 * 4);
              iVar11 = *(int *)(iVar6 + 0xc);
              for (iVar7 = 0; iVar7 < iVar16; iVar7 = iVar7 + 1) {
                iVar23 = *(int *)(*(int *)(param_1 + 0xa0) + iVar7 * 4);
                if ((((*(int *)(iVar23 + 0x30) == 0) &&
                     (**(char **)(iVar23 + 0xc) == **(char **)(iVar11 + 8))) &&
                    (iVar5 = xmlStrEqual(), iVar5 != 0)) &&
                   (iVar5 = xmlStrEqual(*(undefined4 *)(iVar23 + 0x10),
                                        *(undefined4 *)(iVar11 + 0x38)), iVar5 != 0)) {
                  *(int *)(iVar23 + 0x28) = iVar6;
                  *(undefined4 *)(iVar23 + 0x2c) = 2;
                  uVar12 = *(undefined4 *)(iVar11 + 0x30);
                  *(int *)(iVar23 + 0x24) = iVar11;
                  *(undefined4 *)(iVar23 + 0x1c) = uVar12;
                  goto LAB_000885b0;
                }
              }
              if (*(int *)(iVar6 + 0x18) == 1) {
                iVar7 = FUN_00079de0(param_1);
                if (iVar7 == 0) {
LAB_00088564:
                  FUN_00079a40(param_1,"xmlSchemaVAttributesComplex",
                               "calling xmlSchemaGetFreshAttrInfo()");
                  goto LAB_00088576;
                }
                *(int *)(iVar7 + 0x24) = iVar11;
                *(int *)(iVar7 + 0x28) = iVar6;
                *(undefined4 *)(iVar7 + 0x2c) = 4;
              }
              else if ((*(int *)(iVar6 + 0x18) == 2) &&
                      ((*(int *)(iVar6 + 0x1c) != 0 || (*(int *)(iVar11 + 0x2c) != 0)))) {
                iVar7 = FUN_00079de0(param_1);
                if (iVar7 == 0) goto LAB_00088564;
                *(int *)(iVar7 + 0x28) = iVar6;
                *(undefined4 *)(iVar7 + 0x2c) = 8;
                uVar12 = *(undefined4 *)(iVar11 + 0x30);
                *(int *)(iVar7 + 0x24) = iVar11;
                *(undefined4 *)(iVar7 + 0x1c) = uVar12;
                *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar11 + 8);
                *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar11 + 0x38);
              }
LAB_000885b0:
            }
            if (*(int *)(param_1 + 0xa4) != 0) goto LAB_00088b0a;
          }
          else {
            if (piVar22 != (int *)0x0) goto LAB_00088af0;
LAB_00088b0a:
            if (piVar21[0x15] != 0) {
              bVar2 = false;
              for (iVar4 = 0; iVar4 < iVar16; iVar4 = iVar4 + 1) {
                iVar24 = *(int *)(*(int *)(param_1 + 0xa0) + iVar4 * 4);
                if ((*(int *)(iVar24 + 0x2c) == 1) &&
                   (iVar11 = FUN_00077afc(piVar21[0x15],*(undefined4 *)(iVar24 + 0x10)), iVar11 == 0
                   )) {
                  if (*(int *)(piVar21[0x15] + 0x18) == 1) {
                    uVar12 = 0xd;
                  }
                  else {
                    iVar11 = FUN_000767f8(*(undefined4 *)(param_1 + 0x14),
                                          *(undefined4 *)(iVar24 + 0xc),
                                          *(undefined4 *)(iVar24 + 0x10));
                    *(int *)(iVar24 + 0x24) = iVar11;
                    if (iVar11 != 0) {
                      uVar12 = *(undefined4 *)(iVar11 + 0x30);
                      *(undefined4 *)(iVar24 + 0x2c) = 2;
                      *(undefined4 *)(iVar24 + 0x1c) = uVar12;
                      iVar11 = FUN_00077fbe();
                      if (iVar11 != 0) {
                        if (bVar2) {
                          *(undefined4 *)(iVar24 + 0x2c) = 0xf;
                          puVar8 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar8;
                          puVar8 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar8,"Unimplemented block at %s:%d\n","xmlschemas.c",0x631f)
                          ;
                        }
                        else if (piVar22 == (int *)0x0) {
                          bVar2 = true;
                        }
                        else {
                          iVar6 = piVar22[1];
                          for (iVar11 = 0; iVar11 < iVar6; iVar11 = iVar11 + 1) {
                            uVar26 = FUN_00077fbe(*(undefined4 *)
                                                   (*(int *)(*(int *)(*piVar22 + iVar11 * 4) + 0xc)
                                                   + 0x30));
                            iVar6 = (int)((ulonglong)uVar26 >> 0x20);
                            if ((int)uVar26 != 0) {
                              *(undefined4 *)(iVar24 + 0x2c) = 0x10;
                              puVar8 = (undefined4 *)__xmlGenericError();
                              pcVar17 = (code *)*puVar8;
                              puVar8 = (undefined4 *)__xmlGenericErrorContext();
                              (*pcVar17)(*puVar8,"Unimplemented block at %s:%d\n","xmlschemas.c",
                                         0x6331);
                              break;
                            }
                          }
                          bVar2 = true;
                        }
                      }
                      goto LAB_00088670;
                    }
                    if (*(int *)(piVar21[0x15] + 0x18) == 2) {
                      uVar12 = 0xe;
                    }
                    else {
                      uVar12 = 10;
                    }
                  }
                  *(undefined4 *)(iVar24 + 0x2c) = uVar12;
                }
LAB_00088670:
              }
              if (*(int *)(param_1 + 0xa4) == 0) goto LAB_00088682;
            }
            iVar4 = 0;
            if ((*(uint *)(param_1 + 0x4c) & 1) != 0) {
              iVar16 = *(int *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
              iVar4 = 0;
              if (((iVar16 != 0) && (iVar4 = *(int *)(iVar16 + 4), iVar4 != 0)) &&
                 (*(int *)(iVar4 + 0x20) == 0)) {
                iVar4 = 0;
              }
            }
            local_88 = 0;
LAB_00088b34:
            if (local_88 < *(int *)(param_1 + 0xa4)) {
              iVar16 = *(int *)(*(int *)(param_1 + 0xa0) + local_88 * 4);
              if ((*(int *)(iVar16 + 0x2c) != 2) && (*(int *)(iVar16 + 0x2c) != 8))
              goto LAB_0008872c;
              if (*(int *)(iVar16 + 0x1c) == 0) {
                *(undefined4 *)(iVar16 + 0x2c) = 6;
                goto LAB_0008872c;
              }
              *(int *)(param_1 + 0x68) = iVar16;
              if (*(int *)(param_1 + 0x70) == 0) {
                iVar24 = 0;
LAB_0008876a:
                if (*(int *)(iVar16 + 0x2c) != 8) {
                  if (*(int *)(param_1 + 0x44) != 0) {
                    xmlSchemaFreeValue();
                    *(undefined4 *)(param_1 + 0x44) = 0;
                  }
                  if ((*(uint *)(*(int *)(iVar16 + 0x24) + 0x3c) & 0x200) == 0) {
                    uVar15 = 0;
                    if (*(int *)(iVar16 + 0x28) != 0) {
                      uVar15 = (*(uint *)(*(int *)(iVar16 + 0x28) + 0x10) & 0x3ff) >> 9;
                    }
                  }
                  else {
                    uVar15 = 1;
                  }
                  if (iVar24 == 0 && uVar15 == 0) {
                    iVar11 = FUN_0007be16(param_1,*(undefined4 *)(iVar16 + 4),
                                          *(undefined4 *)(iVar16 + 0x1c),
                                          *(undefined4 *)(iVar16 + 0x14),0,1,0,0);
                    if (iVar11 == 0) goto LAB_00088908;
LAB_000888e2:
                    if (iVar11 == -1) {
                      pcVar9 = "calling xmlSchemaStreamValidateSimpleTypeValue()";
                      goto LAB_00088756;
                    }
                    uVar12 = 5;
LAB_0008890e:
                    *(undefined4 *)(iVar16 + 0x2c) = uVar12;
                  }
                  else {
                    *(uint *)(iVar16 + 0x20) = *(uint *)(iVar16 + 0x20) | 0x10;
                    iVar11 = FUN_0007be16(param_1,*(undefined4 *)(iVar16 + 4),
                                          *(undefined4 *)(iVar16 + 0x1c),
                                          *(undefined4 *)(iVar16 + 0x14),iVar16 + 0x18,1,1,0);
                    if (iVar11 != 0) goto LAB_000888e2;
                    if (uVar15 != 0) {
                      if (*(int *)(iVar16 + 0x18) == 0) {
                        puVar8 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar8;
                        puVar8 = (undefined4 *)__xmlGenericErrorContext();
                        uVar12 = 0x642f;
LAB_00088930:
                        (*pcVar17)(*puVar8,"Unimplemented block at %s:%d\n","xmlschemas.c",uVar12);
                        goto LAB_0008887c;
                      }
                      iVar11 = *(int *)(iVar16 + 0x28);
                      if ((iVar11 == 0) || (*(int *)(iVar11 + 0x1c) == 0)) {
                        if (*(int *)(*(int *)(iVar16 + 0x24) + 0x44) == 0) {
                          puVar8 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar8;
                          puVar8 = (undefined4 *)__xmlGenericErrorContext();
                          uVar12 = 0x6445;
                          goto LAB_00088930;
                        }
                        *(undefined4 *)(iVar16 + 0x34) =
                             *(undefined4 *)(*(int *)(iVar16 + 0x24) + 0x2c);
                      }
                      else {
                        if (*(int *)(iVar11 + 0x20) == 0) {
                          puVar8 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar8;
                          puVar8 = (undefined4 *)__xmlGenericErrorContext();
                          uVar12 = 0x6436;
                          goto LAB_00088930;
                        }
                        *(int *)(iVar16 + 0x34) = *(int *)(iVar11 + 0x1c);
                      }
                      iVar11 = FUN_00076854();
                      if (iVar11 != 0) goto LAB_0008887c;
                      uVar12 = 7;
                      goto LAB_0008890e;
                    }
                  }
LAB_0008887c:
                  if (iVar24 == 0) {
LAB_00088908:
                    iVar16 = *(int *)(param_1 + 0x70);
                    while ((iVar16 != 0 &&
                           (iVar24 = xmlStreamPop(*(undefined4 *)(iVar16 + 0x20)), iVar24 != -1))) {
                      iVar16 = *(int *)(iVar16 + 4);
                    }
                    goto LAB_0008872c;
                  }
                  iVar16 = FUN_0007cafc(param_1,*(int *)(param_1 + 0x5c) + 1);
                  if (iVar16 != -1) goto LAB_0008872c;
                  goto LAB_0008874a;
                }
                if ((iVar24 == 0) && (iVar4 == 0)) goto LAB_00088908;
                iVar11 = *(int *)(*(int *)(iVar16 + 0x28) + 0x1c);
                if (iVar11 == 0) {
                  uVar12 = *(undefined4 *)(*(int *)(iVar16 + 0x24) + 0x44);
                  *(undefined4 *)(iVar16 + 0x14) = *(undefined4 *)(*(int *)(iVar16 + 0x24) + 0x2c);
                }
                else {
                  uVar12 = *(undefined4 *)(*(int *)(iVar16 + 0x28) + 0x20);
                  *(int *)(iVar16 + 0x14) = iVar11;
                }
                *(undefined4 *)(iVar16 + 0x18) = uVar12;
                if (*(int *)(iVar16 + 0x18) == 0) {
                  pcVar9 = "default/fixed value on an attribute use was not precomputed";
                  goto LAB_00088756;
                }
                iVar11 = xmlSchemaCopyValue();
                *(int *)(iVar16 + 0x18) = iVar11;
                if (iVar11 == 0) {
                  pcVar9 = "calling xmlSchemaCopyValue()";
                  goto LAB_00088756;
                }
                if (iVar4 == 0) goto LAB_0008887c;
                iVar11 = *(int *)(iVar16 + 0x14);
                iVar6 = FUN_00076d92(*(undefined4 *)(iVar16 + 0x1c),iVar11);
                if (iVar6 != 0) {
                  iVar11 = iVar6;
                }
                if (*(int *)(iVar16 + 0x10) != 0) {
                  iVar7 = xmlSearchNsByHref(*(undefined4 *)(iVar4 + 0x20),iVar4);
                  if (iVar7 == 0) {
                    local_84 = 0;
                    do {
                      local_84 = local_84 + 1;
                      snprintf((char *)local_60,0xc,"p%d");
                      iVar7 = xmlSearchNs(*(undefined4 *)(iVar4 + 0x20),iVar4,local_60);
                      if (local_84 == 0x3e9) {
                        pcVar9 = "could not compute a ns prefix for a default/fixed attribute";
                        goto LAB_000887f0;
                      }
                    } while (iVar7 != 0);
                    iVar7 = xmlNewNs(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(iVar16 + 0x10),
                                     local_60);
                  }
                  xmlNewNsProp(iVar4,iVar7,*(undefined4 *)(iVar16 + 0xc),iVar11);
LAB_0008886e:
                  if (iVar6 != 0) {
                    (*xmlFree)(iVar6);
                  }
                  goto LAB_0008887c;
                }
                iVar16 = xmlNewProp(iVar4,*(undefined4 *)(iVar16 + 0xc),iVar11);
                if (iVar16 != 0) goto LAB_0008886e;
                pcVar9 = "callling xmlNewProp()";
LAB_000887f0:
                FUN_00079a40(param_1,"xmlSchemaVAttributesComplex",pcVar9);
                if (iVar6 != 0) {
                  (*xmlFree)(iVar6);
                }
              }
              else {
                iVar24 = FUN_0007b3d8(param_1,2);
                if (iVar24 != -1) goto LAB_0008876a;
LAB_0008874a:
                pcVar9 = "calling xmlSchemaXPathEvaluate()";
LAB_00088756:
                FUN_00079a40(param_1,"xmlSchemaVAttributesComplex",pcVar9);
              }
              *(undefined4 *)(param_1 + 0x68) =
                   *(undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
LAB_00088576:
              iVar4 = -1;
              goto LAB_00088520;
            }
            for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0xa4); iVar4 = iVar4 + 1) {
              iVar16 = *(int *)(*(int *)(param_1 + 0xa0) + iVar4 * 4);
              uVar15 = *(uint *)(iVar16 + 0x2c);
              if ((uVar15 < 0x12) && ((int)((0x26004U >> (uVar15 & 0xff)) << 0x1f) < 0))
              goto switchD_000889b8_caseD_2;
              *(int *)(param_1 + 0x68) = iVar16;
              switch(uVar15) {
              case 1:
                if (*(int *)(iVar16 + 0x30) == 0) {
                  if (piVar21[0x15] == 0) {
                    uVar12 = 0x74a;
                  }
                  else {
                    uVar12 = 0x74b;
                  }
                  FUN_0007980c(param_1,uVar12);
                }
                break;
              case 4:
                local_60[0] = 0;
                *(undefined4 *)(param_1 + 0x68) =
                     *(undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
                uVar12 = FUN_00076268(local_60,*(undefined4 *)(*(int *)(iVar16 + 0x24) + 0x38),
                                      *(undefined4 *)(*(int *)(iVar16 + 0x24) + 8));
                FUN_0007bdf8(param_1,0x74c,0,0,"The attribute \'%s\' is required but missing",uVar12
                             ,0);
                if (local_60[0] != 0) {
                  (*xmlFree)();
                }
                break;
              case 6:
                uVar12 = 0x746;
                uVar27 = 0;
                uVar28 = 0;
                pcVar9 = "The type definition is absent";
                goto LAB_00088a1e;
              case 7:
                uVar28 = *(undefined4 *)(iVar16 + 0x34);
                uVar12 = 0x752;
                uVar27 = *(undefined4 *)(iVar16 + 0x14);
                pcVar9 = "The value \'%s\' does not match the fixed value constraint \'%s\'";
                goto LAB_00088a1e;
              case 10:
                uVar12 = 0x756;
                uVar27 = 0;
                uVar28 = 0;
                pcVar9 =
                "No matching global attribute declaration available, but demanded by the strict wildcard"
                ;
LAB_00088a1e:
                FUN_0007bdf8(param_1,uVar12,0,0,pcVar9,uVar27,uVar28);
              }
switchD_000889b8_caseD_2:
            }
            *(undefined4 *)(param_1 + 0x68) =
                 *(undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
          }
LAB_00088682:
          iVar4 = 0;
        }
        else if (iVar16 != 0) {
          iVar4 = 0;
          for (iVar16 = 0; iVar16 < *(int *)(param_1 + 0xa4); iVar16 = iVar16 + 1) {
            iVar24 = *(int *)(*(int *)(param_1 + 0xa0) + iVar16 * 4);
            if (*(int *)(iVar24 + 0x30) == 0) {
              *(int *)(param_1 + 0x68) = iVar24;
              iVar4 = 0x723;
              FUN_0007980c(param_1,0x723);
            }
          }
          *(undefined4 *)(param_1 + 0x68) =
               *(undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
        }
LAB_00088520:
        if (*(int *)(param_1 + 0xa4) != 0) {
          FUN_00076ef4(param_1);
        }
        if (iVar4 != -1) {
          return 0;
        }
        pcVar9 = "calling attributes validation";
LAB_000884e4:
        FUN_00079a40(param_1,"xmlSchemaValidateElem",pcVar9);
        return -1;
      }
      *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x400;
    }
    else {
      if (*piVar21 == 2) {
        if (piVar21[6] == 1) {
          *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x5c);
          return 0;
        }
        uVar26 = FUN_0007679c(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar4 + 0xc),
                              *(undefined4 *)(iVar4 + 0x10));
        uVar12 = (undefined4)((ulonglong)uVar26 >> 0x20);
        if ((int)uVar26 == 0) {
          if (piVar21[6] == 3) {
            FUN_0007bdf8(param_1,0x735,0,0,
                         "No matching global element declaration available, but demanded by the strict wildcard"
                         ,0,0);
            iVar16 = *(int *)(param_1 + 0x30);
            if (iVar16 != 0) {
              if (-1 < iVar16) goto LAB_00087d6e;
LAB_00088252:
              pcVar10 = "calling xmlSchemaValidateElemWildcard()";
              pcVar9 = "xmlSchemaValidateElem";
              goto LAB_00087cb8;
            }
          }
          else {
            iVar4 = *(int *)(param_1 + 0x68);
            if (*(int *)(param_1 + 0xa4) != 0) {
              iVar16 = FUN_00075ef4(param_1,1);
              uVar12 = 0;
              if (iVar16 != 0) {
                puVar8 = (undefined4 *)(iVar4 + 0x1c);
                *puVar8 = 0;
                iVar4 = FUN_0008592c(param_1,iVar16,puVar8,0);
                if (iVar4 == -1) {
                  FUN_00079a40(param_1,"xmlSchemaValidateElemWildcard",
                               "calling xmlSchemaProcessXSIType() to process the attribute \'xsi:nil\'"
                              );
                  goto LAB_00088252;
                }
                goto LAB_000881b6;
              }
            }
            uVar12 = xmlSchemaGetBuiltInType(0x2d,uVar12);
            *(undefined4 *)(iVar4 + 0x1c) = uVar12;
          }
        }
        else {
          *(int *)(*(int *)(param_1 + 0x68) + 0x2c) = (int)uVar26;
        }
LAB_000881b6:
        if (**(int **)(*(int *)(param_1 + 0x68) + 0x2c) != 0xe) {
          *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x2c) = 0;
          goto LAB_0008826e;
        }
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0x68) + 0x2c);
      if (iVar4 == 0) {
        uVar12 = 0x735;
        pcVar9 = "No matching declaration available";
LAB_000881dc:
        FUN_0007bdf8(param_1,uVar12,0,0,pcVar9,0,0);
        iVar16 = *(int *)(param_1 + 0x30);
        if (iVar16 != 0) {
          if (iVar16 < 0) goto LAB_0008832c;
          goto LAB_00087d6e;
        }
        goto LAB_0008826e;
      }
      if ((*(uint *)(iVar4 + 0x30) & 0x10) != 0) {
        uVar12 = 0x736;
        pcVar9 = "The element declaration is abstract";
        goto LAB_000881dc;
      }
      iVar16 = *(int *)(iVar4 + 0x1c);
      if (iVar16 != 0) {
        if (*(int *)(param_1 + 0xa4) != 0) {
          iVar24 = FUN_00075ef4(param_1,2);
          if (iVar24 != 0) {
            *(int *)(param_1 + 0x68) = iVar24;
            uVar12 = xmlSchemaGetBuiltInType(0xf);
            iVar11 = FUN_0007be16(param_1,0,uVar12,*(undefined4 *)(iVar24 + 0x14),iVar24 + 0x18,1,0,
                                  0);
            *(undefined4 *)(param_1 + 0x68) =
                 *(undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
            if (iVar11 < 0) {
              pcVar10 =
              "calling xmlSchemaVCheckCVCSimpleType() to validate the attribute \'xsi:nil\'";
              pcVar9 = "xmlSchemaValidateElemDecl";
              goto LAB_00088326;
            }
            if (iVar11 == 0) {
              if ((*(uint *)(iVar4 + 0x30) & 1) == 0) {
                uVar12 = 0x737;
                pcVar9 = "The element is not \'nillable\'";
LAB_00088356:
                FUN_0007bdf8(param_1,uVar12,0,0,pcVar9,0,0);
              }
              else {
                iVar24 = xmlSchemaValueGetAsBoolean(*(undefined4 *)(iVar24 + 0x18));
                if (iVar24 != 0) {
                  if ((*(int *)(iVar4 + 0x30) << 0x1c < 0) && (*(int *)(iVar4 + 0x4c) != 0)) {
                    uVar12 = 0x739;
                    pcVar9 =
                    "The element cannot be \'nilled\' because there is a fixed value constraint defined for it"
                    ;
                    goto LAB_00088356;
                  }
                  *(uint *)(*(int *)(param_1 + 0x68) + 0x20) =
                       *(uint *)(*(int *)(param_1 + 0x68) + 0x20) | 4;
                }
              }
            }
          }
          iVar24 = FUN_00075ef4(param_1,1);
          if (iVar24 != 0) {
            local_60[0] = 0;
            iVar24 = FUN_0008592c(param_1,iVar24,local_60,iVar4);
            if (iVar24 == -1) {
              pcVar10 = "calling xmlSchemaProcessXSIType() to process the attribute \'xsi:type\'";
              pcVar9 = "xmlSchemaValidateElemDecl";
              goto LAB_00088326;
            }
            if (local_60[0] != 0) {
              *(uint *)(*(int *)(param_1 + 0x68) + 0x20) =
                   *(uint *)(*(int *)(param_1 + 0x68) + 0x20) | 8;
              iVar16 = local_60[0];
            }
          }
        }
        piVar21 = *(int **)(iVar4 + 100);
        if (piVar21 != (int *)0x0) {
          if (*(int *)(*(int *)(param_1 + 0x68) + 0x38) != 0) {
            pcVar10 = "The chain of IDC matchers is expected to be empty";
            pcVar9 = "xmlSchemaIDCRegisterMatchers";
            goto LAB_00088326;
          }
          uVar12 = 0;
          uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar8 = (undefined4 *)0x0;
          while( true ) {
            piVar22 = *(int **)(param_1 + 0x6c);
            if ((*piVar21 == 0x18) && (iVar4 = *(int *)(piVar21[9] + 4), iVar4 != 0)) {
              *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x4c) = 1;
              piVar13 = piVar22;
              while( true ) {
                if (piVar13 == (int *)0x0) goto LAB_00088408;
                if (iVar4 == piVar13[1]) break;
                piVar13 = (int *)*piVar13;
              }
              if ((piVar13[2] == -1) || (*(int *)(param_1 + 0x5c) < piVar13[2])) {
                piVar13[2] = *(int *)(param_1 + 0x5c);
              }
            }
            while( true ) {
              if (piVar22 == (int *)0x0) goto LAB_00088408;
              if (piVar21 == (int *)piVar22[1]) break;
              piVar22 = (int *)*piVar22;
            }
            puVar18 = *(undefined4 **)(param_1 + 0x78);
            if (puVar18 == (undefined4 *)0x0) {
              puVar18 = (undefined4 *)(*xmlMalloc)(0x24);
              if (puVar18 == (undefined4 *)0x0) {
                FUN_00078190(param_1,"allocating an IDC matcher");
                goto LAB_0008832c;
              }
              *puVar18 = uVar12;
              puVar18[1] = uVar28;
              puVar18[2] = uVar27;
              puVar18[3] = uVar25;
              puVar18[4] = uVar12;
              puVar18[5] = uVar28;
              puVar18[6] = uVar27;
              puVar18[7] = uVar25;
              puVar18[7] = uVar12;
              puVar18[8] = uVar28;
            }
            else {
              *(undefined4 *)(param_1 + 0x78) = puVar18[3];
              puVar18[3] = 0;
            }
            if (puVar8 == (undefined4 *)0x0) {
              *(undefined4 **)(*(int *)(param_1 + 0x68) + 0x38) = puVar18;
            }
            else {
              puVar8[2] = puVar18;
            }
            *puVar18 = 0;
            uVar14 = *(undefined4 *)(param_1 + 0x5c);
            iVar4 = piVar21[6];
            puVar18[4] = piVar22;
            puVar18[1] = uVar14;
            puVar18[5] = *(undefined4 *)piVar22[1];
            iVar4 = FUN_0007b338(param_1,puVar18,iVar4,1);
            if (iVar4 == -1) goto LAB_0008832c;
            piVar21 = (int *)piVar21[2];
            if (piVar21 == (int *)0x0) break;
            puVar8 = puVar18;
          }
        }
        *(int *)(*(int *)(param_1 + 0x68) + 0x1c) = iVar16;
        goto LAB_0008826e;
      }
    }
    iVar16 = 0x753;
    FUN_0007bdf8(param_1,0x753,0,0,"The type definition is absent",0,0);
  }
LAB_00087d6e:
  uVar12 = *(undefined4 *)(param_1 + 0x5c);
LAB_00087d70:
  *(undefined4 *)(param_1 + 0xac) = uVar12;
  return iVar16;
LAB_0008872c:
  local_88 = local_88 + 1;
  goto LAB_00088b34;
LAB_00088408:
  pcVar10 = "Could not find an augmented IDC item for an IDC definition";
  pcVar9 = "xmlSchemaIDCRegisterMatchers";
LAB_00088326:
  FUN_00079a40(param_1,pcVar9,pcVar10);
LAB_0008832c:
  pcVar10 = "calling xmlSchemaValidateElemDecl()";
  pcVar9 = "xmlSchemaValidateElem";
LAB_00087cb8:
  FUN_00079a40(param_1,pcVar9,pcVar10);
  return -1;
}
