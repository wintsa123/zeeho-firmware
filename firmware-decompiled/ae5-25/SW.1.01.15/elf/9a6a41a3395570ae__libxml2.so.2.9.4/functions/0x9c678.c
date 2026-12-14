// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00090ce4、FUN_0008a954、FUN_0008a270、FUN_0009c608、FUN_0008b68c，使用字符串 "Only global element declarations can have a s…"，并访问全局量 LAB_0009c8d0，根据条件分支处理。
// 名称：FUN_0009c678
// 地址：0x9c678
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0009c678(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int local_34;
  int local_30;
  int local_2c [2];

  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x30) & 0x40000) != 0) {
    return;
  }
  iVar13 = *(int *)(param_1 + 0x50);
  piVar12 = *(int **)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x40000;
  iVar11 = 0;
  if (iVar13 == 0) {
    iVar13 = *(int *)(param_1 + 0x4c);
joined_r0x0009c92c:
    if (iVar13 == 0) {
      return;
    }
  }
  else {
    FUN_0009c678(iVar13);
    if (-1 < *(int *)(param_1 + 0x30) << 0x1e) {
      iVar11 = 0xbe6;
      FUN_00090ce4(param_2,0xbe6,param_1,0,
                   "Only global element declarations can have a substitution group affiliation",0,0,
                   0);
    }
    if (param_1 == iVar13) {
      iVar1 = param_1;
LAB_0009c8d0:
      local_30 = 0;
      local_2c[0] = 0;
      uVar2 = FUN_0008a954(&local_30,iVar1);
      uVar3 = FUN_0008a954(local_2c,iVar13);
      FUN_00090ce4(param_2,0xbe9,iVar1,0,
                   "The element declaration \'%s\' defines a circular substitution group to element declaration \'%s\'"
                   ,uVar2,uVar3,0);
      if (local_30 != 0) {
        (*xmlFree)();
        local_30 = 0;
      }
      if (local_2c[0] != 0) {
        (*xmlFree)();
      }
      iVar11 = 0xbe9;
    }
    else if ((*(int *)(iVar13 + 0x50) != 0) && (iVar1 = FUN_0008a270(iVar13,iVar13), iVar1 != 0))
    goto LAB_0009c8d0;
    if (piVar12 != *(int **)(*(int *)(param_1 + 0x50) + 0x1c)) {
      uVar9 = 0;
      if ((*(uint *)(iVar13 + 0x30) & 0x8000) != 0) {
        uVar9 = 2;
      }
      if ((int)(*(uint *)(iVar13 + 0x30) << 0xf) < 0) {
        uVar9 = uVar9 | 1;
      }
      iVar1 = FUN_0009c608(param_2,piVar12,*(undefined4 *)(iVar13 + 0x1c),uVar9);
      if (iVar1 != 0) {
        local_34 = 0;
        local_30 = 0;
        local_2c[0] = 0;
        uVar2 = FUN_0008a954(&local_34,piVar12);
        uVar3 = FUN_0008a954(&local_30,iVar13);
        uVar4 = FUN_0008a954(local_2c,*(undefined4 *)(iVar13 + 0x1c));
        FUN_00090ce4(param_2,0xbe7,param_1,0,
                     "The type definition \'%s\' was either rejected by the substitution group affiliation \'%s\', or not validly derived from its type definition \'%s\'"
                     ,uVar2,uVar3,uVar4);
        if (local_34 != 0) {
          (*xmlFree)();
          local_34 = 0;
        }
        if (local_30 != 0) {
          (*xmlFree)();
          local_30 = 0;
        }
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
        iVar13 = *(int *)(param_1 + 0x4c);
        iVar11 = 0xbe7;
        goto joined_r0x0009c92c;
      }
    }
    iVar13 = *(int *)(param_1 + 0x4c);
    if (iVar13 == 0) goto LAB_0009c7ae;
  }
  iVar1 = *piVar12;
  if (iVar1 == 4) {
LAB_0009c93a:
    iVar7 = iVar1;
    piVar14 = piVar12;
    while (iVar5 = piVar14[0x16], iVar5 != 0x2d) {
      if (iVar7 == 1) {
        if (iVar5 == 0x17) goto LAB_0009ca76;
        if (iVar5 == 0x2e) break;
      }
      piVar14 = (int *)piVar14[7];
      if ((piVar14 == (int *)0x0) || (iVar7 = *piVar14, iVar7 == 5)) break;
    }
LAB_0009c720:
    if ((iVar1 == 5) || (iVar7 = piVar12[0x16], iVar7 == 0x2d)) goto LAB_0009c968;
    iVar5 = *(int *)(param_1 + 0x24);
    if (iVar5 != 0) goto LAB_0009c73a;
    uVar2 = 0;
LAB_0009c766:
    if ((iVar7 == 0x2d) && (uVar9 = piVar12[0xd], (uVar9 & 0xfffffffd) != 4)) {
LAB_0009ca18:
      if ((uVar9 != 3) || (iVar7 = FUN_0008b68c(piVar12[7]), iVar7 == 0)) {
        FUN_00090ce4(param_2,0xbf3,piVar12,piVar12[9],
                     "For a string to be a valid default, the type definition must be a simple type or a complex type with mixed content and a particle emptiable"
                     ,0,0,0);
        return;
      }
    }
    if ((iVar1 != 4) && ((iVar1 != 1 || (piVar12[0x16] == 0x2d)))) {
      if ((piVar12[0xd] & 0xfffffffdU) != 4) goto LAB_0009c7ae;
      goto LAB_0009c788;
    }
    iVar13 = FUN_00091508(param_2,uVar2,piVar12,iVar13,param_1 + 0x60,1,1,0);
  }
  else {
    if (iVar1 != 1) goto LAB_0009c720;
    if (piVar12[0x16] != 0x2d) goto LAB_0009c93a;
LAB_0009c968:
    if ((piVar12[0xd] & 0xfffffffdU) == 4) {
      for (piVar14 = (int *)piVar12[0x1a];
          ((piVar14 != (int *)0x0 && (*piVar14 != 5)) && (iVar7 = piVar14[0x16], iVar7 != 0x2d));
          piVar14 = (int *)piVar14[7]) {
        if (*piVar14 == 1) {
          if (iVar7 == 0x17) {
LAB_0009ca76:
            FUN_00090ce4(param_2,0xbe8,param_1,0,
                         "The type definition (or type definition\'s content type) is or is derived from ID; value constraints are not allowed in conjunction with such a type definition"
                         ,0,0,0);
            return;
          }
          if (iVar7 == 0x2e) break;
        }
      }
    }
    iVar5 = *(int *)(param_1 + 0x24);
    if (iVar5 == 0) {
      uVar2 = 0;
    }
    else {
LAB_0009c73a:
      if (*(int *)(param_1 + 0x30) << 0x1c < 0) {
        uVar2 = xmlHasProp(iVar5,"fixed");
        iVar1 = *piVar12;
        iVar13 = *(int *)(param_1 + 0x4c);
      }
      else {
        uVar2 = xmlHasProp(iVar5,"default");
        iVar1 = *piVar12;
        iVar13 = *(int *)(param_1 + 0x4c);
      }
    }
    if (iVar1 != 5) {
      iVar7 = piVar12[0x16];
      goto LAB_0009c766;
    }
    uVar9 = piVar12[0xd];
    if ((uVar9 & 0xfffffffd) != 4) goto LAB_0009ca18;
LAB_0009c788:
    iVar13 = FUN_00091508(param_2,uVar2,piVar12[0x1a],iVar13,param_1 + 0x60,1,1,0);
  }
  if (iVar13 < 0) {
    if (param_2 == 0) {
      return;
    }
    FUN_0008dcbc(param_2,"xmlSchemaParseCheckCOSValidDefault",
                 "calling xmlSchemaVCheckCVCSimpleType()");
    FUN_0008dcbc(param_2,"xmlSchemaElemCheckValConstr",
                 "failed to validate the value constraint of an element declaration");
    return;
  }
  if (iVar13 != 0) {
    return;
  }
LAB_0009c7ae:
  if (((iVar11 == 0) && (iVar11 = *(int *)(param_1 + 0x50), iVar11 != 0)) &&
     (-1 < *(int *)(param_1 + 0x30) << 0x1b)) {
    do {
      uVar9 = *(uint *)(iVar11 + 0x30);
      if ((uVar9 & 0x2000) == 0) {
        piVar14 = *(int **)(iVar11 + 0x1c);
        piVar12 = *(int **)(param_1 + 0x1c);
        if (piVar14 != piVar12) {
          uVar8 = 0;
          if ((uVar9 & 0x1000) != 0) {
            uVar8 = 0x80000;
          }
          if ((uVar9 & 0x800) != 0) {
            uVar8 = uVar8 | 0x40000;
          }
          uVar6 = 0;
          piVar10 = piVar12;
          if (piVar12 != (int *)0x0) {
            do {
              if ((piVar10[0xc] & 2U) == 0) {
LAB_0009c81a:
                if (piVar10[0xc] << 0x1d < 0) {
                  uVar6 = uVar6 | 0x80000;
                }
              }
              else if ((uVar6 & 0x80000) == 0) {
                uVar6 = uVar6 | 0x40000;
                goto LAB_0009c81a;
              }
              piVar10 = (int *)piVar10[0x10];
            } while (piVar10 != (int *)0x0 && piVar14 != piVar10);
          }
          piVar12 = (int *)piVar12[0x10];
          if (piVar12 != (int *)0x0) {
            while ((*piVar12 == 5 || (piVar12[0x16] == 0x2d))) {
              if ((piVar12[0xc] & 0x40000U) != 0) {
                uVar8 = uVar8 | 0x40000;
              }
              if (piVar12[0xc] << 0xc < 0) {
                uVar8 = uVar8 | 0x80000;
              }
              if ((piVar14 == piVar12) || (piVar12 = (int *)piVar12[0x10], piVar12 == (int *)0x0))
              break;
            }
          }
          if ((uVar8 != 0) &&
             ((((int)(uVar8 << 0xd) < 0 && ((int)(uVar6 << 0xd) < 0)) ||
              (((int)(uVar8 << 0xc) < 0 && ((int)(uVar6 << 0xc) < 0)))))) goto LAB_0009c8a4;
        }
        if (param_2 != 0) {
          iVar13 = *(int *)(param_2 + 0x1c);
          if (*(int *)(iVar13 + 0x18) == 0) {
LAB_0009cb4e:
            uVar2 = xmlHashCreateDict(10,*(undefined4 *)(param_2 + 0x50));
            iVar1 = *(int *)(param_2 + 0x1c);
            *(undefined4 *)(iVar13 + 0x18) = uVar2;
            if (*(int *)(iVar1 + 0x18) != 0) {
LAB_0009c9ac:
              piVar12 = (int *)(*xmlMalloc)(8);
              if (piVar12 == (int *)0x0) {
                __xmlSimpleError(0x10,2,0,0,"allocating a substitution group container");
                uVar9 = *(uint *)(iVar11 + 0x30);
                goto LAB_0009c898;
              }
              *piVar12 = iVar11;
              piVar12[1] = 0;
              iVar13 = FUN_0008baf0();
              piVar12[1] = iVar13;
              if (iVar13 != 0) {
                iVar13 = xmlHashAddEntry2(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x18),
                                          *(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0x34)
                                          ,piVar12);
                if (iVar13 == 0) goto LAB_0009c88a;
                FUN_0008dcbc(param_2,"xmlSchemaSubstGroupAdd",
                             "failed to add a new substitution container");
              }
              FUN_0008a1b8(piVar12);
            }
            uVar9 = *(uint *)(iVar11 + 0x30);
          }
          else {
            piVar12 = (int *)xmlHashLookup2(*(int *)(iVar13 + 0x18),*(undefined4 *)(iVar11 + 8),
                                            *(undefined4 *)(iVar11 + 0x34));
            if (piVar12 == (int *)0x0) {
              iVar13 = *(int *)(param_2 + 0x1c);
              if (*(int *)(iVar13 + 0x18) == 0) goto LAB_0009cb4e;
              goto LAB_0009c9ac;
            }
LAB_0009c88a:
            FUN_0008a5d4(piVar12[1],param_1);
            uVar9 = *(uint *)(iVar11 + 0x30);
          }
        }
LAB_0009c898:
        if ((uVar9 & 0x20000) == 0) {
          *(uint *)(iVar11 + 0x30) = uVar9 | 0x20000;
        }
      }
LAB_0009c8a4:
      iVar11 = *(int *)(iVar11 + 0x50);
    } while (iVar11 != 0);
  }
  return;
}
