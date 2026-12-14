// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00076718、FUN_00078e9c、FUN_0007b6e8、xmlStrEqual、FUN_0007b788，使用字符串 "name"，并访问全局量 DAT_000be67c，根据条件分支处理。
// 名称：FUN_000809f4
// 地址：0x809f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_000809f4(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int local_44;
  undefined4 *local_40;
  int local_30;
  int local_2c [2];

  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_2 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_3 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  iVar2 = FUN_00076718(param_3,"name");
  iVar3 = FUN_00076718(param_3,&DAT_000be67c);
  if ((param_5 == 0) && (iVar3 != 0)) {
    bVar1 = true;
  }
  else {
    if (iVar2 == 0) {
      FUN_00078e9c(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    bVar1 = false;
  }
  FUN_0007b6e8(param_1,param_3);
  iVar10 = *(int *)(param_3 + 0xc);
  if (iVar10 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = *(int *)(iVar10 + 0x24);
    if (local_44 != 0) {
      iVar4 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"annotation");
      if ((iVar4 == 0) ||
         (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
        local_44 = 0;
      }
      else {
        local_44 = FUN_0007b788(param_1,iVar10,1);
        iVar10 = *(int *)(iVar10 + 0x18);
      }
    }
  }
  if (param_5 == 0) {
    iVar4 = FUN_00078550(param_1,param_3,0xffffffff,"xs:nonNegativeInteger");
    iVar5 = FUN_0007847c(param_1,param_3,0,0x40000000,"(xs:nonNegativeInteger | unbounded)");
    FUN_0007907c(param_1,param_3,iVar4,iVar5);
    local_40 = (undefined4 *)FUN_0007741c(param_1,param_3,iVar4,iVar5);
    if (local_40 == (undefined4 *)0x0) {
      if (local_44 == 0) {
        return (undefined4 *)0x0;
      }
      goto LAB_00080ce2;
    }
    if (!bVar1) goto LAB_00080c4c;
    local_30 = param_5;
    local_2c[0] = param_5;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
    FUN_000787a4(param_1,param_2,iVar3,&local_30,local_2c);
    FUN_0007c3bc(param_1,param_3,iVar3,local_30);
    if (iVar2 != 0) {
      FUN_00079168(param_1,0xbdf,0,iVar2,&DAT_000be67c,"name");
    }
    for (iVar2 = *(int *)(param_3 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      if (*(int *)(iVar2 + 0x24) == 0) {
        iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000be67c);
        if ((((iVar3 == 0) && (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"name"), iVar3 == 0))
            && (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000c01d0), iVar3 == 0)) &&
           ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"maxOccurs"), iVar3 == 0 &&
            (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"minOccurs"), iVar3 == 0)))) {
          FUN_0007901c(param_1,0xbe0,iVar2,
                       "Only the attributes \'minOccurs\', \'maxOccurs\' and \'id\' are allowed in addition to \'ref\'"
                      );
          break;
        }
      }
      else {
        iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar3 != 0) {
          FUN_0007b70c(param_1,iVar2);
        }
      }
    }
    if (iVar10 != 0) {
      FUN_000790e8(param_1,0xbd9,param_3,iVar10,0,"(annotation?)");
    }
    if ((iVar4 != 0 || iVar5 != 0) &&
       (iVar2 = FUN_0007759c(param_1,0xe,local_2c[0],local_30), iVar2 != 0)) {
      local_40[3] = iVar2;
      iVar2 = *(int *)(param_1 + 0x1c);
      local_40[1] = local_44;
      FUN_000770b8(iVar2 + 0x14,10);
      return local_40;
    }
    if (local_44 == 0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    local_40 = (undefined4 *)0x0;
LAB_00080c4c:
    uVar6 = xmlSchemaGetBuiltInType(0x16);
    iVar2 = FUN_0007a9cc(param_1,iVar2,uVar6,local_2c);
    if (iVar2 == 0) {
      if (param_5 == 0) {
        iVar2 = FUN_00076718(param_3,"form");
        if (iVar2 == 0) {
          if (-1 < *(int *)(param_2 + 0x18) << 0x1f) goto LAB_00080ca6;
          goto LAB_00080c66;
        }
        uVar6 = FUN_00077a78(param_1 + 0x50,iVar2);
        iVar3 = xmlStrEqual(uVar6,"qualified");
        if (iVar3 != 0) goto LAB_00080c66;
        iVar3 = xmlStrEqual(uVar6,"unqualified");
        if (iVar3 == 0) {
          FUN_000782a6(param_1,0xbdd,iVar2,0,"(qualified | unqualified)",uVar6,0,0);
        }
LAB_00080ca6:
        uVar6 = 0;
      }
      else {
LAB_00080c66:
        uVar6 = *(undefined4 *)(param_1 + 0x70);
      }
      iVar2 = local_2c[0];
      if (local_2c[0] != 0) {
        puVar7 = (undefined4 *)(*xmlMalloc)(0x68);
        if (puVar7 != (undefined4 *)0x0) {
          memset(puVar7 + 1,0,100);
          *puVar7 = 0xe;
          iVar3 = *(int *)(param_1 + 0x1c);
          puVar7[2] = iVar2;
          puVar7[0xd] = uVar6;
          iVar2 = *(int *)(iVar3 + 0x10);
          puVar7[9] = param_3;
          if (param_5 == 0) {
            iVar2 = iVar2 + 0x30;
            uVar6 = 10;
          }
          else {
            iVar2 = iVar2 + 0x2c;
            uVar6 = 5;
          }
          FUN_000770b8(iVar2,uVar6,puVar7);
          FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,puVar7);
          for (iVar2 = *(int *)(param_3 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
            if (*(int *)(iVar2 + 0x24) == 0) {
              iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"name");
              if (((((iVar3 == 0) &&
                    (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"type"), iVar3 == 0)) &&
                   (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000c01d0), iVar3 == 0)) &&
                  ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"default"), iVar3 == 0 &&
                   (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"fixed"), iVar3 == 0)))) &&
                 ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"block"), iVar3 == 0 &&
                  (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"nillable"), iVar3 == 0)))) {
                if (param_5 == 0) {
                  iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"maxOccurs");
                  if ((iVar3 == 0) &&
                     (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"minOccurs"), iVar3 == 0)) {
                    pcVar8 = "form";
LAB_00081040:
                    iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),pcVar8);
                    if (iVar3 == 0) goto LAB_0008104a;
                  }
                }
                else {
                  iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"final");
                  if ((iVar3 == 0) &&
                     (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"abstract"), iVar3 == 0)) {
                    pcVar8 = "substitutionGroup";
                    goto LAB_00081040;
                  }
                }
              }
            }
            else {
              iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema");
              if (iVar3 != 0) {
LAB_0008104a:
                FUN_0007b70c(param_1,iVar2);
              }
            }
          }
          if (param_5 != 0) {
            puVar7[0xc] = puVar7[0xc] | 0x22;
            FUN_000787ce(param_1,param_2,param_3,"substitutionGroup",puVar7 + 0x11,puVar7 + 0x10);
            iVar2 = FUN_00078604(param_1,param_3,"abstract");
            if (iVar2 != 0) {
              puVar7[0xc] = puVar7[0xc] | 0x10;
            }
            iVar2 = FUN_00076718(param_3,"final");
            if (iVar2 == 0) {
              iVar2 = *(int *)(param_2 + 0x18);
              if (iVar2 << 0x1d < 0) {
                puVar7[0xc] = puVar7[0xc] | 0x8000;
              }
              if (iVar2 << 0x1c < 0) {
                puVar7[0xc] = puVar7[0xc] | 0x10000;
              }
            }
            else {
              uVar6 = FUN_00077a78(param_1 + 0x50,iVar2);
              iVar3 = FUN_00077fe4(uVar6,puVar7 + 0xc,0x8000,0x10000,0xffffffff,0xffffffff,
                                   0xffffffff);
              if (iVar3 != 0) {
                FUN_000782a6(param_1,0xbdd,iVar2,0,"(#all | List of (extension | restriction))",
                             uVar6,0,0);
              }
            }
          }
          iVar3 = param_1 + 0x50;
          iVar2 = FUN_00076718(param_3,"block");
          if (iVar2 == 0) {
            iVar2 = *(int *)(param_2 + 0x18);
            if (iVar2 << 0x18 < 0) {
              puVar7[0xc] = puVar7[0xc] | 0x1000;
            }
            if (iVar2 << 0x19 < 0) {
              puVar7[0xc] = puVar7[0xc] | 0x800;
            }
            if (iVar2 << 0x17 < 0) {
              puVar7[0xc] = puVar7[0xc] | 0x2000;
            }
          }
          else {
            uVar6 = FUN_00077a78(iVar3,iVar2);
            iVar4 = FUN_00077fe4(uVar6,puVar7 + 0xc,0x800,0x1000,0x2000,0xffffffff,0xffffffff);
            if (iVar4 != 0) {
              FUN_000782a6(param_1,0xbdd,iVar2,0,
                           "(#all | List of (extension | restriction | substitution))",uVar6,0,0);
            }
          }
          iVar2 = FUN_00078604(param_1,param_3,"nillable");
          if (iVar2 != 0) {
            puVar7[0xc] = puVar7[0xc] | 1;
          }
          iVar2 = FUN_00076718(param_3,"type");
          if (iVar2 != 0) {
            FUN_000787a4(param_1,param_2,iVar2,puVar7 + 0xf,puVar7 + 0xe);
            FUN_0007c3bc(param_1,param_3,iVar2,puVar7[0xf]);
          }
          uVar6 = FUN_00077c8c(iVar3,param_3,"default");
          puVar7[0x13] = uVar6;
          iVar2 = FUN_00076718(param_3,"fixed");
          if (iVar2 != 0) {
            uVar6 = FUN_00077a78(iVar3,iVar2);
            if (puVar7[0x13] == 0) {
              puVar7[0x13] = uVar6;
              puVar7[0xc] = puVar7[0xc] | 8;
            }
            else {
              FUN_00079168(param_1,0xbde,0,iVar2,"default","fixed");
            }
          }
          if (iVar10 == 0) goto LAB_00080f8e;
          if (*(int *)(iVar10 + 0x24) != 0) {
            iVar2 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"complexType");
            if ((iVar2 == 0) ||
               (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar2 == 0)) {
              if ((*(int *)(iVar10 + 0x24) != 0) &&
                 ((iVar2 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"simpleType"), iVar2 != 0 &&
                  (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                       "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)))) {
                if (puVar7[0xe] == 0) {
                  uVar6 = FUN_0007ece0(param_1,param_2,iVar10);
                  goto LAB_00081130;
                }
                pcVar8 = "The attribute \'type\' and the <simpleType> child are mutually exclusive";
                goto LAB_00080eee;
              }
            }
            else {
              if (puVar7[0xe] == 0) {
                uVar6 = FUN_00080168(param_1,param_2,iVar10);
LAB_00081130:
                puVar7[7] = uVar6;
              }
              else {
                pcVar8 = "The attribute \'type\' and the <complexType> child are mutually exclusive"
                ;
LAB_00080eee:
                FUN_000790e8(param_1,0xbe1,param_3,iVar10,pcVar8,0);
              }
              iVar10 = *(int *)(iVar10 + 0x18);
            }
          }
          iVar2 = 0;
          for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x18)) {
            if ((*(int *)(iVar10 + 0x24) == 0) ||
               (((iVar3 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"unique"), iVar3 == 0 ||
                 (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) &&
                ((*(int *)(iVar10 + 0x24) == 0 ||
                 (((iVar3 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"key"), iVar3 == 0 ||
                   (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) &&
                  ((*(int *)(iVar10 + 0x24) == 0 ||
                   ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"keyref"), iVar3 == 0 ||
                    (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                         "http://www.w3.org/2001/XMLSchema"), iVar3 == 0))))))))))))
            {
              FUN_000790e8(param_1,0xbd9,param_3,iVar10,0,
                           "(annotation?, ((simpleType | complexType)?, (unique | key | keyref)*))")
              ;
              break;
            }
            if (*(int *)(iVar10 + 0x24) == 0) {
LAB_00081176:
              iVar3 = iVar2;
            }
            else {
              iVar3 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"unique");
              if ((iVar3 == 0) ||
                 (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) {
                if (*(int *)(iVar10 + 0x24) == 0) goto LAB_00081176;
                iVar3 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"key");
                if ((iVar3 == 0) ||
                   (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) {
                  if ((*(int *)(iVar10 + 0x24) == 0) ||
                     ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"keyref"), iVar3 == 0 ||
                      (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                           "http://www.w3.org/2001/XMLSchema"), iVar3 == 0))))
                  goto LAB_00081176;
                  uVar6 = puVar7[0xd];
                  uVar9 = 0x18;
                }
                else {
                  uVar6 = puVar7[0xd];
                  uVar9 = 0x17;
                }
              }
              else {
                uVar6 = puVar7[0xd];
                uVar9 = 0x16;
              }
              iVar3 = FUN_0007c5f0(param_1,param_2,iVar10,uVar9,uVar6);
            }
            if (iVar2 == 0) {
              puVar7[0x19] = iVar3;
            }
            else {
              *(int *)(iVar2 + 8) = iVar3;
            }
            iVar2 = iVar3;
          }
LAB_00080f8e:
          puVar7[6] = local_44;
          if (param_5 == 0) {
            local_40[3] = puVar7;
            return local_40;
          }
          return puVar7;
        }
        FUN_0007612c(param_1,"allocating element",0);
      }
    }
    if (local_44 == 0) {
      return (undefined4 *)0x0;
    }
    if (local_40 == (undefined4 *)0x0) goto LAB_00080ce2;
  }
  local_40[1] = 0;
LAB_00080ce2:
  FUN_00076cc8(local_44);
  return (undefined4 *)0x0;
}
