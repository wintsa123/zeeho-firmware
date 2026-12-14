// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlDocGetRootElement、FUN_0008dc04、FUN_0008aaa4、FUN_0008c8a4，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB_0009e606，根据条件分支处理。
// 名称：FUN_0009e568
// 地址：0x9e568
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0009e568(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_54;
  int local_50;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar6 = *(int *)(param_1 + 0x1c);
  uVar7 = *(undefined4 *)(param_2 + 0x10);
  uVar9 = *(uint *)(param_2 + 0x18);
  uVar8 = *(undefined4 *)(iVar6 + 0x10);
  if (uVar9 != 0) {
    if ((int)(uVar9 << 0x1f) < 0) {
      *(uint *)(param_2 + 0x18) = uVar9 ^ 1;
      uVar11 = uVar9 ^ 1;
    }
    else {
      uVar11 = uVar9;
    }
    if ((int)(uVar11 << 0x1e) < 0) {
      uVar11 = uVar11 ^ 2;
      *(uint *)(param_2 + 0x18) = uVar11;
    }
    if ((int)(uVar11 << 0x1d) < 0) {
      uVar11 = uVar11 ^ 4;
      *(uint *)(param_2 + 0x18) = uVar11;
    }
    if ((int)(uVar11 << 0x1c) < 0) {
      uVar11 = uVar11 ^ 8;
      *(uint *)(param_2 + 0x18) = uVar11;
    }
    if ((int)(uVar11 << 0x1b) < 0) {
      uVar11 = uVar11 ^ 0x10;
      *(uint *)(param_2 + 0x18) = uVar11;
    }
    if ((int)(uVar11 << 0x1a) < 0) {
      uVar11 = uVar11 ^ 0x20;
      *(uint *)(param_2 + 0x18) = uVar11;
    }
    if ((int)(uVar11 << 0x19) < 0) {
      uVar11 = uVar11 ^ 0x40;
      *(uint *)(param_2 + 0x18) = uVar11;
    }
    if ((int)(uVar11 << 0x18) < 0) {
      uVar11 = uVar11 ^ 0x80;
      *(uint *)(param_2 + 0x18) = uVar11;
    }
    if ((int)(uVar11 << 0x17) < 0) {
      *(uint *)(param_2 + 0x18) = uVar11 ^ 0x100;
    }
  }
  iVar10 = *(int *)(param_3 + 0x10);
  uVar1 = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  *(int *)(param_1 + 0x24) = param_2;
  *(int *)(param_1 + 0x70) = iVar10;
  *(int *)(iVar6 + 0x10) = param_3;
  if (iVar10 != 0) {
    iVar6 = xmlStrEqual(iVar10,"http://www.w3.org/2001/XMLSchema");
    if (iVar6 == 0) {
      uVar1 = *(undefined4 *)(param_3 + 0x14);
    }
    else {
      uVar1 = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(param_1 + 0x60) = 1;
    }
  }
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
  iVar6 = xmlDocGetRootElement(uVar1);
  iVar12 = *(int *)(param_1 + 0x14);
  iVar10 = FUN_0008dc04(param_1,iVar6);
  if (iVar10 != -1) {
    iVar2 = FUN_0008aaa4(iVar6,"targetNamespace");
    if (iVar2 == 0) {
LAB_0009e606:
      iVar2 = FUN_0008aaa4(iVar6,"elementFormDefault");
      if (iVar2 != 0) {
        uVar1 = FUN_0008c8a4(param_1 + 0x50,iVar2);
        iVar10 = FUN_0008c8ec(uVar1,param_2 + 0x18,1);
        if (iVar10 == -1) goto LAB_0009eb28;
        if (iVar10 != 0) {
          FUN_0008d374(param_1,0x6a9,0,iVar2,0,"(qualified | unqualified)",uVar1,0,0,0);
        }
      }
      iVar2 = FUN_0008aaa4(iVar6,"attributeFormDefault");
      if (iVar2 != 0) {
        uVar1 = FUN_0008c8a4(param_1 + 0x50,iVar2);
        iVar10 = FUN_0008c8ec(uVar1,param_2 + 0x18,2);
        if (iVar10 == -1) goto LAB_0009eb28;
        if (iVar10 != 0) {
          FUN_0008d374(param_1,0x6a5,0,iVar2,0,"(qualified | unqualified)",uVar1,0,0,0);
        }
      }
      iVar2 = FUN_0008aaa4(iVar6,"finalDefault");
      if (iVar2 != 0) {
        uVar1 = FUN_0008c8a4(param_1 + 0x50,iVar2);
        iVar10 = FUN_0008cb3c(uVar1,param_2 + 0x18,4,8,0xffffffff,0x10,0x20);
        if (iVar10 == -1) goto LAB_0009eb28;
        if (iVar10 != 0) {
          FUN_0008d374(param_1,0xbdd,0,iVar2,0,
                       "(#all | List of (extension | restriction | list | union))",uVar1,0,0,0);
        }
      }
      iVar2 = FUN_0008aaa4(iVar6,"blockDefault");
      if (iVar2 == 0) {
        local_54 = *(int *)(param_1 + 0x14);
        if (iVar12 != local_54) goto LAB_0009e950;
LAB_0009e704:
        if (iVar10 != 0) goto LAB_0009e930;
      }
      else {
        uVar1 = FUN_0008c8a4(param_1 + 0x50,iVar2);
        iVar10 = FUN_0008cb3c(uVar1,param_2 + 0x18,0x40,0x80,0x100,0xffffffff,0xffffffff);
        if (iVar10 == -1) goto LAB_0009eb28;
        if (iVar10 != 0) {
          FUN_0008d374(param_1,0xbdd,0,iVar2,0,
                       "(#all | List of (extension | restriction | substitution))",uVar1,0,0,0);
          goto LAB_0009e95e;
        }
        local_54 = *(int *)(param_1 + 0x14);
        if (iVar12 != local_54) {
          iVar10 = *(int *)(param_1 + 0x10);
          goto LAB_0009e704;
        }
      }
      iVar6 = *(int *)(iVar6 + 0xc);
      if (iVar6 != 0) {
        iVar10 = 0;
        while (*(int *)(iVar6 + 0x24) != 0) {
          iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"include");
          if ((iVar12 == 0) ||
             (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar12 == 0)) {
            if (*(int *)(iVar6 + 0x24) == 0) break;
            iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"import");
            if ((iVar12 == 0) ||
               (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar12 == 0)) {
              if (*(int *)(iVar6 + 0x24) == 0) break;
              iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"redefine");
              if ((iVar12 == 0) ||
                 (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                       "http://www.w3.org/2001/XMLSchema"), iVar12 == 0)) {
                iVar12 = 0;
                if (*(int *)(iVar6 + 0x24) == 0) goto LAB_0009e818;
                iVar2 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"annotation");
                iVar12 = *(int *)(iVar6 + 0x24);
                if (iVar2 == 0) goto LAB_0009e818;
                iVar12 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"http://www.w3.org/2001/XMLSchema")
                ;
                if (iVar12 == 0) {
                  iVar12 = *(int *)(iVar6 + 0x24);
                  goto LAB_0009e818;
                }
              }
            }
          }
          if (*(int *)(iVar6 + 0x24) != 0) {
            iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"annotation");
            if ((iVar12 == 0) ||
               (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar12 == 0)) {
              if (*(int *)(iVar6 + 0x24) != 0) {
                iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"import");
                if ((iVar12 != 0) &&
                   (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                         "http://www.w3.org/2001/XMLSchema"), iVar12 != 0)) {
                  iVar10 = *(int *)(iVar6 + 0x2c);
                  local_50 = *(int *)(param_1 + 0x14);
                  local_34 = 0;
                  local_30 = 0;
                  local_2c[0] = 0;
joined_r0x0009e9e2:
                  if (iVar10 != 0) {
                    do {
                      if (*(int *)(iVar10 + 0x24) == 0) {
                        iVar12 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),&DAT_000df924);
                        if (((iVar12 != 0) ||
                            (iVar12 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"namespace"),
                            iVar12 != 0)) ||
                           (iVar12 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"schemaLocation"),
                           iVar12 != 0)) goto LAB_0009e9f6;
                      }
                      else {
                        iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                             "http://www.w3.org/2001/XMLSchema");
                        if (iVar12 == 0) goto LAB_0009e9f6;
                      }
                      FUN_0008ccec(param_1,iVar10);
                      iVar10 = *(int *)(iVar10 + 0x18);
                      if (iVar10 == 0) break;
                    } while( true );
                  }
                  uVar1 = xmlSchemaGetBuiltInType(0x1d);
                  iVar10 = FUN_0008fca4(param_1,iVar6,"namespace",uVar1,&local_34);
                  if (iVar10 != 0) {
                    uVar1 = xmlSchemaGetBuiltInType(0x1d);
                    FUN_0008d374(param_1,0xbdd,0,iVar6,uVar1,0,local_34,0,0,0);
                    iVar10 = *(int *)(param_1 + 0x10);
                    goto LAB_0009eb24;
                  }
                  uVar1 = xmlSchemaGetBuiltInType(0x1d);
                  iVar10 = FUN_0008fca4(param_1,iVar6,"schemaLocation",uVar1,&local_30);
                  if (iVar10 != 0) {
                    uVar1 = xmlSchemaGetBuiltInType(0x1d);
                    FUN_0008d374(param_1,0xbdd,0,iVar6,uVar1,0,local_30,0,0,0);
                    iVar10 = *(int *)(param_1 + 0x10);
                    goto LAB_0009eb24;
                  }
                  iVar10 = *(int *)(iVar6 + 0xc);
                  if ((iVar10 != 0) &&
                     (((*(int *)(iVar10 + 0x24) == 0 ||
                       (iVar12 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"annotation"), iVar12 == 0)
                       ) || ((iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                                   "http://www.w3.org/2001/XMLSchema"), iVar12 == 0
                             || (iVar10 = *(int *)(iVar10 + 0x18), iVar10 != 0)))))) {
                    FUN_0009081c(param_1,0xbd9,iVar6,iVar10,0,"(annotation?)");
                  }
                  iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0xc);
                  if (local_34 != 0) {
                    iVar12 = xmlStrEqual(iVar10);
                    if (iVar12 == 0) goto LAB_0009ead8;
                    FUN_00090ce4(param_1,0xbf8,0,iVar6,
                                 "The value of the attribute \'namespace\' must not match the target namespace \'%s\' of the importing schema"
                                 ,iVar10,0,0);
                    iVar10 = *(int *)(param_1 + 0x10);
                    goto LAB_0009eb24;
                  }
                  if (iVar10 == 0) {
                    FUN_00090ce4(param_1,0xbf9,0,iVar6,
                                 "The attribute \'namespace\' must be existent if the importing schema has no target namespace"
                                 ,0,0,0);
                    iVar10 = *(int *)(param_1 + 0x10);
                    goto LAB_0009eb24;
                  }
LAB_0009ead8:
                  if (local_30 != 0) {
                    local_30 = FUN_0008caa0(*(undefined4 *)(param_1 + 0x50),local_30,iVar6);
                  }
                  iVar10 = FUN_00098a08(param_1,1,local_30,0,0,0,iVar6,iVar10,local_34,local_2c);
                  if (iVar10 != 0) goto LAB_0009eb24;
                  if ((((local_2c[0] != 0) ||
                       ((local_30 != 0 &&
                        (FUN_0008d2a4(param_1,0xc0c,iVar6,0,
                                      "Failed to locate a schema at location \'%s\'. Skipping the import"
                                      ,local_30,0,0), local_2c[0] != 0)))) &&
                      (*(int *)(local_2c[0] + 0x14) != 0)) && (*(int *)(local_2c[0] + 0x20) == 0)) {
                    iVar10 = FUN_0009de7c(param_1,param_2,local_2c[0]);
                    goto LAB_0009eb24;
                  }
                  goto LAB_0009eb6e;
                }
                if (*(int *)(iVar6 + 0x24) != 0) {
                  iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"include");
                  if (iVar12 == 0) {
LAB_0009e7d4:
                    if (((*(int *)(iVar6 + 0x24) == 0) ||
                        (iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"redefine"), iVar12 == 0))
                       || (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                                "http://www.w3.org/2001/XMLSchema"), iVar12 == 0))
                    goto LAB_0009e7ea;
                    uVar1 = 3;
                  }
                  else {
                    iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                         "http://www.w3.org/2001/XMLSchema");
                    uVar1 = 2;
                    if (iVar12 == 0) goto LAB_0009e7d4;
                  }
                  local_50 = *(int *)(param_1 + 0x14);
                  iVar10 = FUN_0009df78(param_1,param_2,iVar6,uVar1);
                  if (iVar10 != 0) {
LAB_0009eb24:
                    if (iVar10 == -1) goto LAB_0009eb28;
                  }
LAB_0009eb6e:
                  if (*(int *)(param_1 + 0x6c) != 0) goto LAB_0009e920;
                  iVar12 = *(int *)(param_1 + 0x14);
                  if (local_50 != iVar12) goto LAB_0009e922;
                }
              }
            }
            else {
              uVar1 = FUN_000908ac(param_1,iVar6,1);
              if (*(int *)(param_2 + 0x14) == 0) {
                *(undefined4 *)(param_2 + 0x14) = uVar1;
              }
              else {
                FUN_0008b58c();
              }
            }
          }
LAB_0009e7ea:
          iVar6 = *(int *)(iVar6 + 0x18);
          if (iVar6 == 0) goto LAB_0009e920;
        }
        iVar12 = 0;
LAB_0009e818:
        if (iVar12 != 0) {
          iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"complexType");
          if ((iVar12 != 0) &&
             (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar12 != 0)) {
            FUN_00096424(param_1,param_2,iVar6,1);
            goto LAB_0009ec26;
          }
          if (*(int *)(iVar6 + 0x24) != 0) {
            iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"simpleType");
            if ((iVar12 != 0) &&
               (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar12 != 0)) {
              FUN_00094c98(param_1,param_2,iVar6,1);
              iVar6 = *(int *)(iVar6 + 0x18);
              goto joined_r0x0009e8ca;
            }
            if (*(int *)(iVar6 + 0x24) != 0) {
              iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"element");
              if ((iVar12 != 0) &&
                 (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                       "http://www.w3.org/2001/XMLSchema"), iVar12 != 0)) {
                FUN_00096d98(param_1,param_2,iVar6,0,1);
                iVar6 = *(int *)(iVar6 + 0x18);
                goto joined_r0x0009e8ca;
              }
              if (*(int *)(iVar6 + 0x24) != 0) {
                iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"attribute");
                if ((iVar12 != 0) &&
                   (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                         "http://www.w3.org/2001/XMLSchema"), iVar12 != 0)) {
                  iVar12 = FUN_0008aaa4(iVar6,"name");
                  if (iVar12 == 0) {
                    FUN_00090578(param_1,iVar6,"name");
                    goto LAB_0009ec26;
                  }
                  uVar1 = xmlSchemaGetBuiltInType(0x16);
                  iVar2 = FUN_0008fc5c(param_1,iVar12,uVar1,local_2c);
                  if (iVar2 != 0) goto LAB_0009ec26;
                  iVar2 = xmlStrEqual(local_2c[0],"xmlns");
                  if (iVar2 != 0) {
                    uVar1 = xmlSchemaGetBuiltInType(0x16);
                    FUN_0008d374(param_1,0xbf0,0,iVar12,uVar1,0,0,
                                 "The value of the attribute must not match \'xmlns\'",0,0);
                    goto LAB_0009ec26;
                  }
                  iVar12 = xmlStrEqual(*(undefined4 *)(param_1 + 0x70),
                                       "http://www.w3.org/2001/XMLSchema-instance");
                  if (iVar12 != 0) {
                    FUN_00091450(param_1,0xbf1,iVar6,0,"The target namespace must not match \'%s\'",
                                 "http://www.w3.org/2001/XMLSchema-instance",0,0,0);
                  }
                  iVar12 = FUN_0008bb64(param_1,param_2,local_2c[0],*(undefined4 *)(param_1 + 0x70),
                                        iVar6,1);
                  if (iVar12 == 0) goto LAB_0009ec26;
                  iVar2 = *(int *)(iVar6 + 0x2c);
                  *(uint *)(iVar12 + 0x3c) = *(uint *)(iVar12 + 0x3c) | 1;
                  if (iVar2 != 0) goto LAB_0009ee18;
                  goto LAB_0009ef46;
                }
                if (*(int *)(iVar6 + 0x24) != 0) {
                  iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"attributeGroup");
                  if ((iVar12 != 0) &&
                     (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                           "http://www.w3.org/2001/XMLSchema"), iVar12 != 0)) {
                    FUN_00096198(param_1,param_2,iVar6);
                    iVar6 = *(int *)(iVar6 + 0x18);
                    goto joined_r0x0009e8ca;
                  }
                  if (*(int *)(iVar6 + 0x24) != 0) {
                    iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"group");
                    if ((iVar12 != 0) &&
                       (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                             "http://www.w3.org/2001/XMLSchema"), iVar12 != 0)) {
                      FUN_00098340(param_1,param_2,iVar6);
                      iVar6 = *(int *)(iVar6 + 0x18);
                      goto joined_r0x0009e8ca;
                    }
                    if (((*(int *)(iVar6 + 0x24) != 0) &&
                        (iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"notation"), iVar12 != 0))
                       && (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                                "http://www.w3.org/2001/XMLSchema"), iVar12 != 0)) {
                      iVar12 = FUN_0008ca64(param_1 + 0x50,iVar6,"name");
                      if (iVar12 == 0) {
                        FUN_0008b0a8(param_1,iVar6,0x6bb,"Notation has no name\n",0,0);
                        goto LAB_0009ec26;
                      }
                      uVar1 = *(undefined4 *)(param_1 + 0x70);
                      puVar3 = (undefined4 *)(*xmlMalloc)(0x14);
                      if (puVar3 == (undefined4 *)0x0) {
                        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                        __xmlSimpleError(0x10,2,0,0,"add annotation");
                        goto LAB_0009ec26;
                      }
                      *(undefined8 *)(puVar3 + 2) = 0;
                      *(undefined8 *)(puVar3 + 3) = 0;
                      iVar2 = *(int *)(param_1 + 0x1c);
                      puVar3[1] = iVar12;
                      puVar3[4] = uVar1;
                      iVar12 = *(int *)(iVar2 + 0x10);
                      *puVar3 = 0x12;
                      FUN_0008bb3c(iVar12 + 0x2c,5,puVar3);
                      FUN_0008dc04(param_1,iVar6);
                      iVar2 = *(int *)(iVar6 + 0xc);
                      if (iVar2 == 0) goto LAB_0009ec26;
                      if (((*(int *)(iVar2 + 0x24) != 0) &&
                          (iVar12 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"annotation"),
                          iVar12 != 0)) &&
                         (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                               "http://www.w3.org/2001/XMLSchema"), iVar12 != 0)) {
                        uVar1 = FUN_000908ac(param_1,iVar2,1);
                        iVar2 = *(int *)(iVar2 + 0x18);
                        puVar3[2] = uVar1;
                        if (iVar2 == 0) goto LAB_0009ec26;
                      }
                      pcVar4 = "(annotation?)";
                      goto LAB_0009ed20;
                    }
                  }
                }
              }
            }
          }
        }
        do {
          FUN_0009081c(param_1,0xbd9,*(undefined4 *)(iVar6 + 0x14),iVar6,0,
                       "((include | import | redefine | annotation)*, (((simpleType | complexType | group | attributeGroup) | element | attribute | notation), annotation*)*)"
                      );
          iVar6 = *(int *)(iVar6 + 0x18);
joined_r0x0009e8ca:
          while( true ) {
            if (iVar6 == 0) goto LAB_0009e920;
            if (*(int *)(iVar6 + 0x24) == 0) break;
            iVar12 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"annotation");
            if ((iVar12 == 0) ||
               (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar12 == 0)) {
              iVar12 = *(int *)(iVar6 + 0x24);
              goto LAB_0009e818;
            }
            uVar1 = FUN_000908ac(param_1,iVar6);
            if (*(int *)(param_2 + 0x14) == 0) {
              iVar6 = *(int *)(iVar6 + 0x18);
              *(undefined4 *)(param_2 + 0x14) = uVar1;
            }
            else {
              FUN_0008b58c();
              iVar6 = *(int *)(iVar6 + 0x18);
            }
          }
        } while( true );
      }
      goto LAB_0009eba0;
    }
    uVar1 = xmlSchemaGetBuiltInType(0x1d);
    iVar10 = FUN_0008fc5c(param_1,iVar2,uVar1,0);
    if (iVar10 != -1) {
      if (iVar10 == 0) goto LAB_0009e606;
      *(undefined4 *)(param_1 + 0x6c) = 0xbdd;
LAB_0009e95e:
      local_54 = *(int *)(param_1 + 0x14);
      if (iVar12 == local_54) goto LAB_0009e930;
LAB_0009e950:
      iVar10 = *(int *)(param_1 + 0x10);
      goto LAB_0009e704;
    }
  }
LAB_0009eb28:
  iVar10 = -1;
  goto LAB_0009e930;
LAB_0009e9f6:
  iVar10 = *(int *)(iVar10 + 0x18);
  goto joined_r0x0009e9e2;
LAB_0009ee18:
  do {
    if (*(int *)(iVar2 + 0x24) == 0) {
      iVar5 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000df924);
      if ((((iVar5 == 0) && (iVar5 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"default"), iVar5 == 0))
          && (iVar5 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"fixed"), iVar5 == 0)) &&
         ((iVar5 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"name"), iVar5 == 0 &&
          (iVar5 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"type"), iVar5 == 0)))) goto LAB_0009ee62;
    }
    else {
      iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema");
      if (iVar5 != 0) {
LAB_0009ee62:
        FUN_0008ccec(param_1,iVar2);
      }
    }
    iVar2 = *(int *)(iVar2 + 0x18);
  } while (iVar2 != 0);
LAB_0009ef46:
  FUN_0008d77c(param_1,param_2,iVar6,"type",iVar12 + 0x1c,iVar12 + 0x18);
  FUN_0008dc04(param_1,iVar6);
  iVar2 = FUN_0008ca64(param_1 + 0x50,iVar6,"fixed");
  *(int *)(iVar12 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(uint *)(iVar12 + 0x3c) = *(uint *)(iVar12 + 0x3c) | 0x200;
  }
  iVar2 = FUN_0008aaa4(iVar6,"default");
  if (iVar2 != 0) {
    if (*(int *)(iVar12 + 0x3c) << 0x16 < 0) {
      FUN_00090c7c(param_1,0xbeb,iVar12,iVar2,"default","fixed");
    }
    else {
      uVar1 = FUN_0008c8a4(param_1 + 0x50,iVar2);
      *(undefined4 *)(iVar12 + 0x2c) = uVar1;
    }
  }
  iVar2 = *(int *)(iVar6 + 0xc);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x24) != 0) {
      iVar5 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"annotation");
      if ((iVar5 != 0) &&
         (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) {
        uVar1 = FUN_000908ac(param_1,iVar2,1);
        iVar2 = *(int *)(iVar2 + 0x18);
        *(undefined4 *)(iVar12 + 0x20) = uVar1;
        if (iVar2 == 0) goto LAB_0009ec26;
      }
      if (((*(int *)(iVar2 + 0x24) != 0) &&
          (iVar5 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"simpleType"), iVar5 != 0)) &&
         (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) {
        if (*(int *)(iVar12 + 0x18) == 0) {
          uVar1 = FUN_00094c98(param_1,param_2,iVar2);
          *(undefined4 *)(iVar12 + 0x30) = uVar1;
        }
        else {
          FUN_0009081c(param_1,0xbef,iVar6,iVar2,
                       "The attribute \'type\' and the <simpleType> child are mutually exclusive",0)
          ;
        }
        iVar2 = *(int *)(iVar2 + 0x18);
        if (iVar2 == 0) goto LAB_0009ec26;
      }
    }
    pcVar4 = "(annotation?, simpleType?)";
LAB_0009ed20:
    FUN_0009081c(param_1,0xbd9,iVar6,iVar2,0,pcVar4);
  }
LAB_0009ec26:
  iVar6 = *(int *)(iVar6 + 0x18);
  goto joined_r0x0009e8ca;
LAB_0009e920:
  iVar12 = *(int *)(param_1 + 0x14);
LAB_0009e922:
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (local_54 != iVar12) {
    iVar10 = *(int *)(param_1 + 0x10);
    goto LAB_0009e930;
  }
  if (iVar10 != 0) goto LAB_0009e930;
LAB_0009eba0:
  iVar10 = 0;
LAB_0009e930:
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) = uVar8;
  *(undefined4 *)(param_2 + 0x10) = uVar7;
  *(uint *)(param_2 + 0x18) = uVar9;
  return iVar10;
}
