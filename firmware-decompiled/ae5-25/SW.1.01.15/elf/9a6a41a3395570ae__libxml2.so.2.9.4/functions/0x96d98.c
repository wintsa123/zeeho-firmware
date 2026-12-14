// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008aaa4、FUN_0008dc04、FUN_00090578、xmlStrEqual、FUN_000908ac，使用字符串 "name"，并访问全局量 DAT_000d4b88，根据条件分支处理。
// 名称：FUN_00096d98
// 地址：0x96d98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00096d98(int param_1,int param_2,int param_3,undefined4 *param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  int local_44;
  undefined4 *local_38;
  uint local_30;
  uint local_2c [2];

  if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
    return (undefined4 *)0x0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  iVar2 = FUN_0008aaa4(param_3,"name");
  iVar3 = FUN_0008aaa4(param_3,&DAT_000d4b88);
  uVar10 = param_5 & 1;
  if (iVar3 == 0) {
    uVar10 = 1;
  }
  if (uVar10 == 0) {
    bVar1 = true;
    FUN_0008dc04(param_1,param_3);
    iVar11 = *(int *)(param_3 + 0xc);
    if (iVar11 != 0) goto LAB_00096e12;
LAB_00097368:
    local_44 = iVar11;
  }
  else {
    if (iVar2 == 0) {
      FUN_00090578(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    bVar1 = false;
    FUN_0008dc04(param_1,param_3);
    iVar11 = *(int *)(param_3 + 0xc);
    if (iVar11 == 0) goto LAB_00097368;
LAB_00096e12:
    local_44 = *(int *)(iVar11 + 0x24);
    if (*(int *)(iVar11 + 0x24) != 0) {
      iVar4 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),"annotation");
      if ((iVar4 == 0) ||
         (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar11 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
        local_44 = 0;
      }
      else {
        local_44 = FUN_000908ac(param_1,iVar11,1);
        iVar11 = *(int *)(iVar11 + 0x18);
      }
    }
  }
  if (param_5 == 0) {
    iVar4 = FUN_0008d8ec(param_1,param_3,0xffffffff,"xs:nonNegativeInteger");
    iVar5 = FUN_0008d7ac(param_1,param_3,0,0x40000000,"(xs:nonNegativeInteger | unbounded)");
    FUN_0009079c(param_1,param_3,iVar4,iVar5);
    local_38 = (undefined4 *)FUN_0008bf44(param_1,param_3,iVar4,iVar5);
    if (local_38 != (undefined4 *)0x0) {
      if (bVar1) {
        local_30 = param_5;
        local_2c[0] = param_5;
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 1;
        }
        FUN_0008d750(param_1,param_2,iVar3,&local_30,local_2c);
        FUN_00091c70(param_1,param_3,iVar3,local_30);
        if (iVar2 != 0) {
          FUN_00090c7c(param_1,0xbdf,0,iVar2,&DAT_000d4b88,"name");
        }
        iVar2 = *(int *)(param_3 + 0x2c);
        if (iVar2 != 0) {
LAB_00096f16:
          do {
            if (*(int *)(iVar2 + 0x24) == 0) {
              iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000d4b88);
              if ((((iVar3 == 0) &&
                   (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"name"), iVar3 == 0)) &&
                  (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000df924), iVar3 == 0)) &&
                 ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"maxOccurs"), iVar3 == 0 &&
                  (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"minOccurs"), iVar3 == 0)))) {
                FUN_00090734(param_1,0xbe0,iVar2,
                             "Only the attributes \'minOccurs\', \'maxOccurs\' and \'id\' are allowed in addition to \'ref\'"
                            );
                break;
              }
            }
            else {
              iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema");
              if (iVar3 != 0) {
                FUN_0008ccec(param_1,iVar2);
                iVar2 = *(int *)(iVar2 + 0x18);
                if (iVar2 == 0) break;
                goto LAB_00096f16;
              }
            }
            iVar2 = *(int *)(iVar2 + 0x18);
          } while (iVar2 != 0);
        }
        if (iVar11 != 0) {
          FUN_0009081c(param_1,0xbd9,param_3,iVar11,0,"(annotation?)");
        }
        if ((iVar4 != 0 || iVar5 != 0) &&
           (iVar2 = FUN_0008c128(param_1,0xe,local_2c[0],local_30), iVar2 != 0)) {
          iVar3 = *(int *)(param_1 + 0x1c);
          local_38[3] = iVar2;
          local_38[1] = local_44;
          FUN_0008bb3c(iVar3 + 0x14,10);
          return local_38;
        }
      }
      else {
        uVar7 = xmlSchemaGetBuiltInType(0x16);
        iVar2 = FUN_0008fc5c(param_1,iVar2,uVar7,local_2c);
        if (iVar2 == 0) {
          iVar2 = FUN_0008aaa4(param_3,"form");
          if (iVar2 == 0) {
            uVar7 = 0;
            if (*(int *)(param_2 + 0x18) << 0x1f < 0) goto LAB_000973ae;
          }
          else {
            uVar8 = FUN_0008c8a4(param_1 + 0x50,iVar2);
            iVar3 = xmlStrEqual(uVar8,"qualified");
            if (iVar3 == 0) {
              iVar3 = xmlStrEqual(uVar8,"unqualified");
              uVar7 = 0;
              if (iVar3 == 0) {
                FUN_0008d374(param_1,0xbdd,0,iVar2,0,"(qualified | unqualified)",uVar8,0,0,0);
              }
            }
            else {
LAB_000973ae:
              uVar7 = *(undefined4 *)(param_1 + 0x70);
            }
          }
          if (local_2c[0] != 0) goto LAB_00096ff2;
        }
      }
      if (local_44 == 0) {
        return (undefined4 *)0x0;
      }
LAB_000973c4:
      local_38[1] = 0;
      goto LAB_0009733a;
    }
  }
  else {
    uVar7 = xmlSchemaGetBuiltInType(0x16);
    iVar2 = FUN_0008fc5c(param_1,iVar2,uVar7,local_2c);
    if ((iVar2 == 0) && (uVar7 = *(undefined4 *)(param_1 + 0x70), local_2c[0] != 0)) {
      local_38 = (undefined4 *)0x0;
LAB_00096ff2:
      uVar10 = local_2c[0];
      puVar6 = (undefined4 *)(*xmlMalloc)(0x68);
      if (puVar6 == (undefined4 *)0x0) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        __xmlSimpleError(0x10,2,0,0,"allocating element");
        if (local_44 == 0) {
          return (undefined4 *)0x0;
        }
        if (local_38 == (undefined4 *)0x0) goto LAB_0009733a;
        goto LAB_000973c4;
      }
      memset(puVar6 + 1,0,100);
      *puVar6 = 0xe;
      puVar6[2] = uVar10;
      puVar6[0xd] = uVar7;
      puVar6[9] = param_3;
      if (param_5 == 0) {
        FUN_0008bb3c(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x30,10,puVar6);
        FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,puVar6);
        iVar2 = *(int *)(param_3 + 0x2c);
        if (iVar2 != 0) goto LAB_0009707a;
      }
      else {
        FUN_0008bb3c(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x2c,5,puVar6);
        FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,puVar6);
        iVar2 = *(int *)(param_3 + 0x2c);
        if (iVar2 != 0) {
LAB_0009707a:
          do {
            while (*(int *)(iVar2 + 0x24) == 0) {
              iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"name");
              if ((((iVar3 == 0) &&
                   (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"type"), iVar3 == 0)) &&
                  (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000df924), iVar3 == 0)) &&
                 (((iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"default"), iVar3 == 0 &&
                   (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"fixed"), iVar3 == 0)) &&
                  ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"block"), iVar3 == 0 &&
                   (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"nillable"), iVar3 == 0)))))) {
                if (param_5 == 0) {
                  iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"maxOccurs");
                  if ((iVar3 == 0) &&
                     (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"minOccurs"), iVar3 == 0)) {
                    iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"form");
                    goto joined_r0x000976e0;
                  }
                }
                else {
                  iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"final");
                  if ((iVar3 == 0) &&
                     (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"abstract"), iVar3 == 0)) {
                    iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"substitutionGroup");
joined_r0x000976e0:
                    if (iVar3 == 0) goto LAB_00097120;
                  }
                }
              }
LAB_00097074:
              iVar2 = *(int *)(iVar2 + 0x18);
              if (iVar2 == 0) goto LAB_0009712e;
            }
            iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema");
            if (iVar3 == 0) goto LAB_00097074;
LAB_00097120:
            FUN_0008ccec(param_1,iVar2);
            iVar2 = *(int *)(iVar2 + 0x18);
          } while (iVar2 != 0);
LAB_0009712e:
          if (param_5 == 0) goto LAB_0009713c;
        }
        puVar6[0xc] = puVar6[0xc] | 0x22;
        FUN_0008d77c(param_1,param_2,param_3,"substitutionGroup",puVar6 + 0x11,puVar6 + 0x10);
        iVar2 = FUN_0008da9c(param_1,param_3,"abstract");
        if (iVar2 != 0) {
          puVar6[0xc] = puVar6[0xc] | 0x10;
        }
        iVar2 = FUN_0008aaa4(param_3,"final");
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_2 + 0x18);
          if (iVar2 << 0x1d < 0) {
            puVar6[0xc] = puVar6[0xc] | 0x8000;
          }
          if (iVar2 << 0x1c < 0) {
            puVar6[0xc] = puVar6[0xc] | 0x10000;
          }
        }
        else {
          uVar7 = FUN_0008c8a4(param_1 + 0x50,iVar2);
          iVar3 = FUN_0008cb3c(uVar7,puVar6 + 0xc,0x8000,0x10000,0xffffffff,0xffffffff,0xffffffff);
          if (iVar3 != 0) {
            FUN_0008d374(param_1,0xbdd,0,iVar2,0,"(#all | List of (extension | restriction))",uVar7,
                         0,0,0);
          }
        }
      }
LAB_0009713c:
      iVar3 = param_1 + 0x50;
      iVar2 = FUN_0008aaa4(param_3,"block");
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_2 + 0x18);
        if (iVar2 << 0x18 < 0) {
          puVar6[0xc] = puVar6[0xc] | 0x1000;
        }
        if (iVar2 << 0x19 < 0) {
          puVar6[0xc] = puVar6[0xc] | 0x800;
        }
        if (iVar2 << 0x17 < 0) {
          puVar6[0xc] = puVar6[0xc] | 0x2000;
        }
      }
      else {
        uVar7 = FUN_0008c8a4(iVar3,iVar2);
        iVar4 = FUN_0008cb3c(uVar7,puVar6 + 0xc,0x800,0x1000,0x2000,0xffffffff,0xffffffff);
        if (iVar4 != 0) {
          FUN_0008d374(param_1,0xbdd,0,iVar2,0,
                       "(#all | List of (extension | restriction | substitution))",uVar7,0,0,0);
        }
      }
      iVar2 = FUN_0008da9c(param_1,param_3,"nillable");
      if (iVar2 != 0) {
        puVar6[0xc] = puVar6[0xc] | 1;
      }
      iVar2 = FUN_0008aaa4(param_3,"type");
      if (iVar2 != 0) {
        FUN_0008d750(param_1,param_2,iVar2,puVar6 + 0xf,puVar6 + 0xe);
        FUN_00091c70(param_1,param_3,iVar2,puVar6[0xf]);
      }
      uVar7 = FUN_0008ca64(iVar3,param_3,"default");
      puVar6[0x13] = uVar7;
      iVar2 = FUN_0008aaa4(param_3,"fixed");
      if (iVar2 != 0) {
        uVar7 = FUN_0008c8a4(iVar3,iVar2);
        if (puVar6[0x13] == 0) {
          puVar6[0x13] = uVar7;
          puVar6[0xc] = puVar6[0xc] | 8;
        }
        else {
          FUN_00090c7c(param_1,0xbde,0,iVar2,"default","fixed");
        }
      }
      if (iVar11 == 0) goto LAB_00097320;
      iVar2 = 0;
      if (*(int *)(iVar11 + 0x24) != 0) {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),"complexType");
        if ((iVar2 == 0) ||
           (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar11 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar2 == 0)) {
          iVar2 = 0;
          if (*(int *)(iVar11 + 0x24) != 0) {
            iVar3 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),"simpleType");
            iVar2 = *(int *)(iVar11 + 0x24);
            if (iVar3 != 0) {
              iVar2 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"http://www.w3.org/2001/XMLSchema");
              if (iVar2 != 0) {
                if (puVar6[0xe] != 0) {
                  pcVar9 =
                  "The attribute \'type\' and the <simpleType> child are mutually exclusive";
                  goto LAB_0009760e;
                }
                uVar7 = FUN_00094c98(param_1,param_2,iVar11);
                puVar6[7] = uVar7;
                goto LAB_00097622;
              }
              goto LAB_0009762a;
            }
          }
        }
        else {
          if (puVar6[0xe] == 0) {
            uVar7 = FUN_00096424(param_1,param_2,iVar11);
            puVar6[7] = uVar7;
          }
          else {
            pcVar9 = "The attribute \'type\' and the <complexType> child are mutually exclusive";
LAB_0009760e:
            FUN_0009081c(param_1,0xbe1,param_3,iVar11,pcVar9,0);
          }
LAB_00097622:
          iVar11 = *(int *)(iVar11 + 0x18);
          if (iVar11 == 0) goto LAB_00097320;
LAB_0009762a:
          iVar2 = *(int *)(iVar11 + 0x24);
        }
      }
      iVar3 = 0;
      while ((iVar2 != 0 &&
             (((iVar2 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),"unique"), iVar2 != 0 &&
               (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar11 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) ||
              ((*(int *)(iVar11 + 0x24) != 0 &&
               (((iVar2 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),&DAT_000d618c), iVar2 != 0 &&
                 (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar11 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) ||
                ((*(int *)(iVar11 + 0x24) != 0 &&
                 ((iVar2 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),"keyref"), iVar2 != 0 &&
                  (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar11 + 0x24) + 8),
                                       "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)))))))))))))
      {
        if (*(int *)(iVar11 + 0x24) == 0) {
LAB_000972ee:
          iVar4 = iVar3;
          if (iVar3 != 0) goto LAB_000972f6;
LAB_0009742a:
          puVar6[0x19] = iVar4;
        }
        else {
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),"unique");
          if (iVar2 == 0) {
LAB_000972c2:
            if (*(int *)(iVar11 + 0x24) != 0) {
              iVar2 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),&DAT_000d618c);
              if (iVar2 != 0) {
                iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar11 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema");
                uVar7 = 0x17;
                if (iVar2 != 0) goto LAB_00097416;
              }
              if (((*(int *)(iVar11 + 0x24) != 0) &&
                  (iVar2 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),"keyref"), iVar2 != 0)) &&
                 (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar11 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
                uVar7 = 0x18;
                goto LAB_00097416;
              }
            }
            goto LAB_000972ee;
          }
          iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar11 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          uVar7 = 0x16;
          if (iVar2 == 0) goto LAB_000972c2;
LAB_00097416:
          iVar4 = FUN_00091ee8(param_1,param_2,iVar11,uVar7,puVar6[0xd]);
          if (iVar3 == 0) goto LAB_0009742a;
LAB_000972f6:
          *(int *)(iVar3 + 8) = iVar4;
        }
        iVar11 = *(int *)(iVar11 + 0x18);
        if (iVar11 == 0) goto LAB_00097320;
        iVar2 = *(int *)(iVar11 + 0x24);
        iVar3 = iVar4;
      }
      FUN_0009081c(param_1,0xbd9,param_3,iVar11,0,
                   "(annotation?, ((simpleType | complexType)?, (unique | key | keyref)*))");
LAB_00097320:
      puVar6[6] = local_44;
      if (param_5 == 0) {
        local_38[3] = puVar6;
        return local_38;
      }
      return puVar6;
    }
  }
  if (local_44 == 0) {
    return (undefined4 *)0x0;
  }
LAB_0009733a:
  FUN_0008b58c(local_44);
  return (undefined4 *)0x0;
}
