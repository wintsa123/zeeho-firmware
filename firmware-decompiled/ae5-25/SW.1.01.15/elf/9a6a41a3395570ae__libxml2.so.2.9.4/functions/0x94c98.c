// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008bde0、xmlStrEqual、FUN_0008ccec、FUN_0008aaa4、FUN_00090578，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB_00094d14，根据条件分支处理。
// 名称：FUN_00094c98
// 地址：0x94c98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00094c98(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined4 *local_50;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_34 = 0;
  if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
    return (undefined4 *)0x0;
  }
  if (param_4 == 0) {
    puVar1 = (undefined4 *)
             FUN_0008bde0(param_1,param_2,4,0,*(undefined4 *)(param_1 + 0x70),param_3,0);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar12 = *(int *)(param_3 + 0x2c);
    *puVar1 = 4;
    puVar1[0xd] = 4;
    if (iVar12 != 0) {
      do {
        while (*(int *)(iVar12 + 0x24) != 0) {
          iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          if (iVar2 == 0) goto LAB_00094d14;
LAB_00094d2c:
          FUN_0008ccec(param_1,iVar12);
          iVar12 = *(int *)(iVar12 + 0x18);
          if (iVar12 == 0) goto LAB_00094d3a;
        }
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),&DAT_000df924);
        if (iVar2 == 0) goto LAB_00094d2c;
LAB_00094d14:
        iVar12 = *(int *)(iVar12 + 0x18);
      } while (iVar12 != 0);
    }
  }
  else {
    iVar12 = FUN_0008aaa4(param_3,"name");
    if (iVar12 == 0) {
      FUN_00090578(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    uVar14 = xmlSchemaGetBuiltInType(0x16);
    iVar12 = FUN_0008fc5c(param_1,iVar12,uVar14,&local_34);
    if (iVar12 != 0) {
      return (undefined4 *)0x0;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      if (*(int *)(param_1 + 100) != 0) {
        FUN_00090ce4(param_1,0xc09,0,param_3,
                     "Redefinition of built-in simple types is not supported",0,0,0);
        return (undefined4 *)0x0;
      }
      puVar1 = (undefined4 *)xmlSchemaGetPredefinedType(local_34,"http://www.w3.org/2001/XMLSchema")
      ;
      if (puVar1 != (undefined4 *)0x0) {
        return puVar1;
      }
    }
    puVar1 = (undefined4 *)
             FUN_0008bde0(param_1,param_2,4,local_34,*(undefined4 *)(param_1 + 0x70),param_3,1);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar12 = *(int *)(param_3 + 0x2c);
    *puVar1 = 4;
    puVar1[0xc] = puVar1[0xc] | 8;
    puVar1[0xd] = 4;
    if (iVar12 != 0) {
      do {
        while (*(int *)(iVar12 + 0x24) != 0) {
          iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          if (iVar2 == 0) goto LAB_00094eaa;
LAB_00094ede:
          FUN_0008ccec(param_1,iVar12);
          iVar12 = *(int *)(iVar12 + 0x18);
          if (iVar12 == 0) goto LAB_00094eec;
        }
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),&DAT_000df924);
        if (((iVar2 == 0) && (iVar2 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"name"), iVar2 == 0))
           && (iVar2 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"final"), iVar2 == 0))
        goto LAB_00094ede;
LAB_00094eaa:
        iVar12 = *(int *)(iVar12 + 0x18);
      } while (iVar12 != 0);
    }
LAB_00094eec:
    iVar12 = FUN_0008aaa4(param_3,"final");
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + 0x18);
      if (iVar12 << 0x1c < 0) {
        puVar1[0xc] = puVar1[0xc] | 0x400;
      }
      if (iVar12 << 0x1b < 0) {
        puVar1[0xc] = puVar1[0xc] | 0x800;
      }
      if (iVar12 << 0x1a < 0) {
        puVar1[0xc] = puVar1[0xc] | 0x1000;
      }
    }
    else {
      local_34 = FUN_0008ca64(param_1 + 0x50,param_3,"final");
      iVar2 = FUN_0008cb3c(local_34,puVar1 + 0xc,0xffffffff,0x400,0xffffffff,0x800,0x1000);
      if (iVar2 != 0) {
        FUN_0008d374(param_1,0xbdd,puVar1,iVar12,0,"(#all | List of (list | union | restriction)",
                     local_34,0,0,0);
      }
    }
  }
LAB_00094d3a:
  puVar1[0x1c] = *(undefined4 *)(param_1 + 0x70);
  FUN_0008dc04(param_1,param_3);
  iVar12 = *(int *)(param_3 + 0xc);
  uVar14 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 **)(param_1 + 0x54) = puVar1;
  if (iVar12 == 0) {
LAB_000950c6:
    bVar11 = 0;
    FUN_0009081c(param_1,0xbda,param_3,0,0,"(annotation?, (restriction | list | union))");
    goto LAB_00094dd8;
  }
  if (*(int *)(iVar12 + 0x24) == 0) {
LAB_000950e2:
    bVar11 = 0;
  }
  else {
    iVar2 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"annotation");
    if ((iVar2 != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
      uVar3 = FUN_000908ac(param_1,iVar12,1);
      iVar12 = *(int *)(iVar12 + 0x18);
      puVar1[6] = uVar3;
      if (iVar12 == 0) goto LAB_000950c6;
    }
    if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000950e2;
    iVar2 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"restriction");
    if ((iVar2 == 0) ||
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar2 == 0)) {
      if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000950e2;
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"list");
      if ((iVar2 != 0) &&
         (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
        iVar2 = *(int *)(param_1 + 0x54);
        *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 0x40;
        uVar3 = xmlSchemaGetBuiltInType(0x2e);
        iVar13 = *(int *)(iVar12 + 0x2c);
        *(undefined4 *)(iVar2 + 0x40) = uVar3;
        if (iVar13 != 0) {
          do {
            if (*(int *)(iVar13 + 0x24) == 0) {
              iVar4 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),&DAT_000df924);
              if ((iVar4 == 0) &&
                 (iVar4 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"itemType"), iVar4 == 0))
              goto LAB_0009500a;
            }
            else {
              iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema");
              if (iVar4 != 0) {
LAB_0009500a:
                FUN_0008ccec(param_1,iVar13);
              }
            }
            iVar13 = *(int *)(iVar13 + 0x18);
          } while (iVar13 != 0);
        }
        FUN_0008dc04(param_1,iVar12);
        FUN_0008d77c(param_1,param_2,iVar12,"itemType",iVar2 + 0x3c,iVar2 + 0x38);
        iVar13 = *(int *)(iVar12 + 0xc);
        if (iVar13 == 0) {
LAB_000953ea:
          iVar13 = 0;
          if (*(int *)(iVar2 + 0x38) == 0) {
LAB_000953f8:
            FUN_00090ce4(param_1,3000,0,iVar12,
                         "Either the attribute \'itemType\' or the <simpleType> child must be present"
                         ,0,0,0);
joined_r0x00095416:
            if (iVar13 != 0) goto LAB_00095332;
            goto LAB_0009534a;
          }
        }
        else {
          if (*(int *)(iVar13 + 0x24) != 0) {
            iVar4 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"annotation");
            if ((iVar4 != 0) &&
               (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
              uVar3 = FUN_000908ac(param_1,iVar13,1);
              FUN_00090d90(iVar2,uVar3);
              iVar13 = *(int *)(iVar13 + 0x18);
              if (iVar13 == 0) goto LAB_000953ea;
            }
            if (((*(int *)(iVar13 + 0x24) == 0) ||
                (iVar4 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"simpleType"), iVar4 == 0)) ||
               (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar4 == 0))
            goto LAB_0009532a;
            if (*(int *)(iVar2 + 0x38) == 0) {
              uVar3 = FUN_00094c98(param_1,param_2,iVar13);
              *(undefined4 *)(iVar2 + 0x1c) = uVar3;
            }
            else {
              FUN_00090ce4(param_1,3000,0,iVar12,
                           "The attribute \'itemType\' and the <simpleType> child are mutually exclusive"
                           ,0,0,0);
            }
            iVar13 = *(int *)(iVar13 + 0x18);
            goto joined_r0x00095416;
          }
LAB_0009532a:
          if (*(int *)(iVar2 + 0x38) == 0) goto LAB_000953f8;
LAB_00095332:
          FUN_0009081c(param_1,0xbd9,iVar12,iVar13,0,"(annotation?, simpleType?)");
LAB_0009534a:
          if (((*(int *)(iVar2 + 0x38) == 0) && (*(int *)(iVar2 + 0x1c) == 0)) &&
             (iVar2 = FUN_0008aaa4(iVar12,"itemType"), iVar2 == 0)) {
            FUN_00090ce4(param_1,3000,0,iVar12,
                         "Either the attribute \'itemType\' or the <simpleType> child must be present"
                         ,0,0,0);
          }
        }
LAB_00095292:
        iVar12 = *(int *)(iVar12 + 0x18);
        bVar11 = 0;
        goto joined_r0x00094f82;
      }
      if (*(int *)(iVar12 + 0x24) == 0) {
        bVar11 = 0;
      }
      else {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"union");
        bVar11 = 0;
        if (iVar2 != 0) {
          iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          bVar11 = 0;
          if (iVar2 != 0) {
            iVar2 = *(int *)(param_1 + 0x54);
            *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 0x80;
            uVar3 = xmlSchemaGetBuiltInType(0x2e);
            iVar13 = *(int *)(iVar12 + 0x2c);
            *(undefined4 *)(iVar2 + 0x40) = uVar3;
            if (iVar13 != 0) {
              do {
                if (*(int *)(iVar13 + 0x24) == 0) {
                  iVar4 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),&DAT_000df924);
                  if ((iVar4 == 0) &&
                     (iVar4 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"memberTypes"), iVar4 == 0))
                  goto LAB_00095094;
                }
                else {
                  iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema");
                  if (iVar4 != 0) {
LAB_00095094:
                    FUN_0008ccec(param_1,iVar13);
                  }
                }
                iVar13 = *(int *)(iVar13 + 0x18);
              } while (iVar13 != 0);
            }
            FUN_0008dc04(param_1,iVar12);
            iVar13 = FUN_0008aaa4(iVar12,"memberTypes");
            if (iVar13 == 0) {
              iVar4 = *(int *)(iVar12 + 0xc);
              if (iVar4 != 0) goto LAB_00095242;
            }
            else {
              pbVar5 = (byte *)FUN_0008c8a4(param_1 + 0x50,iVar13);
              local_50 = (undefined4 *)0x0;
              *(byte **)(iVar2 + 0x38) = pbVar5;
              bVar11 = *pbVar5;
LAB_00095178:
              uVar10 = (uint)(byte)(bVar11 - 9);
              if (uVar10 < 0x18) goto LAB_00095224;
LAB_00095182:
              pbVar6 = pbVar5;
              if (bVar11 != 0) {
                do {
                  pbVar5 = pbVar6;
                  do {
                    pbVar5 = pbVar5 + 1;
                    bVar11 = *pbVar5;
                    if ((bVar11 & 0xdf) == 0) break;
                    bVar15 = 0xc < bVar11;
                    if (bVar11 != 0xd) {
                      bVar15 = bVar11 != 9;
                    }
                  } while (bVar15 && (bVar11 != 0xd && bVar11 != 10));
                  if (pbVar6 == pbVar5) break;
                  iVar4 = xmlStrndup(pbVar6,(int)pbVar5 - (int)pbVar6);
                  iVar7 = FUN_0008d61c(param_1,param_2 + 0x18,iVar13,iVar4,local_2c,&local_30);
                  if (iVar7 == 0) {
                    puVar8 = (undefined4 *)(*xmlMalloc)(8);
                    if (puVar8 == (undefined4 *)0x0) {
                      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                      __xmlSimpleError(0x10,2,0,0,"xmlSchemaParseUnion, allocating a type link");
                      goto LAB_00095292;
                    }
                    *puVar8 = 0;
                    puVar8[1] = 0;
                    if (local_50 == (undefined4 *)0x0) {
                      *(undefined4 **)(iVar2 + 0x5c) = puVar8;
                    }
                    else {
                      *local_50 = puVar8;
                    }
                    iVar7 = FUN_0008c128(param_1,4,local_30,local_2c[0]);
                    if (iVar7 == 0) {
                      if (iVar4 != 0) {
                        (*xmlFree)(iVar4);
                      }
                      goto LAB_00095292;
                    }
                    puVar8[1] = iVar7;
                    local_50 = puVar8;
                  }
                  if (iVar4 != 0) {
                    (*xmlFree)(iVar4);
                  }
                  bVar11 = *pbVar5;
                  if (bVar11 == 0) break;
                  uVar10 = (uint)(byte)(bVar11 - 9);
                  if (0x17 < uVar10) goto LAB_00095182;
LAB_00095224:
                  pbVar6 = pbVar5;
                  if ((int)((0x800013U >> uVar10) << 0x1f) < 0) {
                    bVar11 = pbVar5[1];
                    pbVar5 = pbVar5 + 1;
                    goto LAB_00095178;
                  }
                } while( true );
              }
              iVar4 = *(int *)(iVar12 + 0xc);
              if (iVar4 == 0) goto LAB_00095292;
LAB_00095242:
              if (*(int *)(iVar4 + 0x24) == 0) {
LAB_00095272:
                FUN_0009081c(param_1,0xbd9,iVar12,iVar4,0,"(annotation?, simpleType*)");
              }
              else {
                iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation");
                if ((iVar7 == 0) ||
                   (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar7 == 0)) {
LAB_0009525a:
                  if (((*(int *)(iVar4 + 0x24) == 0) ||
                      (iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"simpleType"), iVar7 == 0)) ||
                     (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                          "http://www.w3.org/2001/XMLSchema"), iVar7 == 0))
                  goto LAB_00095272;
                  iVar7 = 0;
                  do {
                    if (((*(int *)(iVar4 + 0x24) == 0) ||
                        (iVar9 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"simpleType"), iVar9 == 0))
                       || (iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                               "http://www.w3.org/2001/XMLSchema"), iVar9 == 0))
                    goto LAB_00095272;
                    iVar9 = FUN_00094c98(param_1,param_2,iVar4,0);
                    if (iVar9 != 0) {
                      if (iVar7 == 0) {
                        *(int *)(iVar2 + 0x1c) = iVar9;
                      }
                      else {
                        *(int *)(iVar7 + 4) = iVar9;
                      }
                      *(undefined4 *)(iVar9 + 4) = 0;
                      iVar7 = iVar9;
                    }
                    iVar4 = *(int *)(iVar4 + 0x18);
                  } while (iVar4 != 0);
                }
                else {
                  uVar3 = FUN_000908ac(param_1,iVar4,1);
                  FUN_00090d90(iVar2,uVar3);
                  iVar4 = *(int *)(iVar4 + 0x18);
                  if (iVar4 != 0) goto LAB_0009525a;
                }
              }
              if (iVar13 != 0) goto LAB_00095292;
            }
            if (*(int *)(iVar2 + 0x1c) == 0) {
              FUN_00090ce4(param_1,0xbbf,0,iVar12,
                           "Either the attribute \'memberTypes\' or at least one <simpleType> child must be present"
                           ,0,0,0);
            }
            goto LAB_00095292;
          }
        }
      }
    }
    else {
      FUN_00093fc8(param_1,param_2,iVar12,4);
      iVar12 = *(int *)(iVar12 + 0x18);
      bVar11 = 1;
joined_r0x00094f82:
      if (iVar12 == 0) goto LAB_00094dd8;
    }
  }
  FUN_0009081c(param_1,0xbd9,param_3,iVar12,0,"(annotation?, (restriction | list | union))");
LAB_00094dd8:
  if (param_4 != 0) {
    bVar15 = (bool)(bVar11 ^ 1);
    if (*(int *)(param_1 + 100) == 0) {
      bVar15 = false;
    }
    if (bVar15) {
      FUN_00090ce4(param_1,0xc09,0,param_3,
                   "This is a redefinition, thus the <simpleType> must have a <restriction> child",0
                   ,0,0);
    }
  }
  *(undefined4 *)(param_1 + 0x54) = uVar14;
  return puVar1;
}
