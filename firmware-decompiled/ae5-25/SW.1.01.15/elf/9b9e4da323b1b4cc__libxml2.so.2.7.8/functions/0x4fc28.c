// 功能：实现 xmlValidateOneElement：检查条件或比较数据并返回判断结果；调用 FUN_0004e4fe、FUN_0004bf50、FUN_0004bd28、xmlBuildQName、xmlStrEqual，使用字符串 "No declaration for element %s "，并访问全局量 LAB_0004fc9e，按多分支选择处理路径。
// 名称：xmlValidateOneElement
// 地址：0x4fc28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlValidateOneElement(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  int local_60;
  undefined1 auStack_5c [56];

  local_60 = 0;
  if ((param_2 == 0) ||
     (((*(int *)(param_2 + 0x2c) == 0 && (*(int *)(param_2 + 0x30) == 0)) || (param_3 == 0)))) {
    return 0;
  }
  switch(*(undefined4 *)(param_3 + 4)) {
  case 1:
    iVar1 = FUN_0004e4fe(param_1,param_2,param_3,&local_60);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      bVar11 = false;
      switch(*(undefined4 *)(iVar1 + 0x24)) {
      case 0:
        uVar6 = *(undefined4 *)(param_3 + 8);
        uVar5 = 0x216;
        pcVar7 = "No declaration for element %s\n";
        goto LAB_0004fc9e;
      case 1:
        if (*(int *)(param_3 + 0xc) != 0) {
          FUN_0004bf50(param_1,param_3,0x210,"Element %s was declared EMPTY this one has content\n",
                       *(undefined4 *)(param_3 + 8),0,0);
          iVar12 = 0;
          goto LAB_0004fdac;
        }
        break;
      case 3:
        iVar2 = *(int *)(param_3 + 0xc);
        if ((*(int **)(iVar1 + 0x28) != (int *)0x0) && (**(int **)(iVar1 + 0x28) == 1)) {
LAB_0004fe68:
          if (iVar2 != 0) {
            do {
              uVar13 = *(uint *)(iVar2 + 4);
              if (uVar13 == 5) {
                if ((*(int *)(iVar2 + 0xc) != 0) && (*(int *)(*(int *)(iVar2 + 0xc) + 0xc) != 0))
                goto code_r0x0004fe58;
              }
              else {
                if (uVar13 < 6) {
                  uVar13 = uVar13 - 3;
                }
                else {
                  uVar13 = uVar13 - 7;
                }
                if (1 < uVar13) goto LAB_0004fe98;
              }
              while (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == 0) {
                iVar2 = FUN_0004bd28(param_1);
                if (iVar2 == 0) goto LAB_0004fe96;
              }
            } while( true );
          }
LAB_0004fe96:
          bVar11 = true;
LAB_0004fe98:
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          if (*(int *)(param_1 + 0x18) != 0) {
            (*xmlFree)();
            *(undefined4 *)(param_1 + 0x18) = 0;
          }
          if (bVar11) break;
          FUN_0004bf50(param_1,param_3,0x211,
                       "Element %s was declared #PCDATA but contains non text nodes\n",
                       *(undefined4 *)(param_3 + 8),0,0);
          iVar12 = 0;
          goto LAB_0004fdac;
        }
        iVar12 = 1;
        for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
          if (*(int *)(iVar2 + 4) == 1) {
            uVar5 = *(undefined4 *)(iVar2 + 8);
            if ((*(int *)(iVar2 + 0x24) != 0) &&
               (iVar4 = *(int *)(*(int *)(iVar2 + 0x24) + 0xc), iVar4 != 0)) {
              puVar3 = (undefined1 *)xmlBuildQName(uVar5,iVar4,auStack_5c,0x32);
              if (puVar3 == (undefined1 *)0x0) {
                return 0;
              }
              for (piVar8 = *(int **)(iVar1 + 0x28); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[4]
                  ) {
                if (*piVar8 == 2) {
                  iVar4 = piVar8[2];
LAB_0004fede:
                  iVar4 = xmlStrEqual(iVar4,puVar3);
                  if (iVar4 != 0) {
LAB_0004fee6:
                    if (puVar3 == auStack_5c) goto LAB_0004ff74;
                    goto LAB_0004feec;
                  }
                }
                else {
                  if ((*piVar8 != 4) || (piVar10 = (int *)piVar8[3], piVar10 == (int *)0x0)) {
LAB_0004ff48:
                    FUN_0004bec4(0,0x207,"Internal: MIXED struct corrupted\n");
                    goto LAB_0004fee6;
                  }
                  if (*piVar10 == 2) {
                    iVar4 = piVar10[2];
                    goto LAB_0004fede;
                  }
                  if (*piVar10 != 1) goto LAB_0004ff48;
                }
              }
              if (puVar3 != auStack_5c) {
LAB_0004feec:
                if (*(undefined1 **)(iVar2 + 8) != puVar3) {
                  (*xmlFree)(puVar3);
                }
                if (piVar8 != (int *)0x0) goto LAB_0004ff74;
              }
            }
            for (piVar8 = *(int **)(iVar1 + 0x28); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[4])
            {
              if (*piVar8 == 2) {
                iVar4 = piVar8[2];
LAB_0004ff6c:
                iVar4 = xmlStrEqual(iVar4,uVar5);
                if (iVar4 != 0) goto LAB_0004ff74;
              }
              else {
                if ((*piVar8 != 4) || (piVar10 = (int *)piVar8[3], piVar10 == (int *)0x0)) {
LAB_0004ffde:
                  FUN_0004bec4(param_1,0x207,"Internal: MIXED struct corrupted\n",0);
                  goto LAB_0004ff74;
                }
                if (*piVar10 == 2) {
                  iVar4 = piVar10[2];
                  goto LAB_0004ff6c;
                }
                if (*piVar10 != 1) goto LAB_0004ffde;
              }
            }
            FUN_0004bf50(param_1,param_3,0x203,
                         "Element %s is not declared in %s list of possible children\n",uVar5,
                         *(undefined4 *)(param_3 + 8),0);
            iVar12 = 0;
          }
LAB_0004ff74:
        }
        goto LAB_0004fdac;
      case 4:
        if (*(int *)(param_2 + 0x28) == 1) {
          iVar12 = 1;
          if (local_60 == 1) {
            for (iVar12 = *(int *)(param_3 + 0xc); iVar12 != 0; iVar12 = *(int *)(iVar12 + 0x18)) {
              if (*(int *)(iVar12 + 4) == 3) {
                pcVar7 = (char *)(*(int *)(iVar12 + 0x28) + -1);
                do {
                  pcVar7 = pcVar7 + 1;
                  uVar13 = (uint)(byte)(*pcVar7 - 9);
                  if (0x17 < uVar13) {
                    if (*pcVar7 == '\0') {
                      FUN_0004bf50(param_1,param_3,0x214,
                                   "standalone: %s declared in the external subset contains white spaces nodes\n"
                                   ,*(undefined4 *)(param_3 + 8),0,0);
                      iVar12 = 0;
                      goto LAB_0005004a;
                    }
                    break;
                  }
                } while ((int)((0x800013U >> uVar13) << 0x1f) < 0);
              }
            }
            goto LAB_00050006;
          }
        }
        else {
LAB_00050006:
          iVar12 = 1;
        }
LAB_0005004a:
        iVar2 = FUN_0004d0c0(param_1,*(undefined4 *)(param_3 + 0xc),iVar1,param_3);
        if (iVar2 < 1) {
          iVar12 = iVar2;
        }
        goto LAB_0004fdac;
      }
    }
    iVar12 = 1;
LAB_0004fdac:
    iVar1 = *(int *)(iVar1 + 0x2c);
    do {
      if (iVar1 == 0) {
        return iVar12;
      }
      if (*(int *)(iVar1 + 0x2c) == 2) {
        if ((*(int *)(iVar1 + 0x38) == 0) &&
           (iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"xmlns"), iVar2 != 0)) {
          for (piVar8 = *(int **)(param_3 + 0x30); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            if (piVar8[3] == 0) goto LAB_0004fe24;
          }
        }
        else {
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x38),"xmlns");
          if (iVar2 == 0) {
            uVar13 = 0xffffffff;
            for (iVar2 = *(int *)(param_3 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
              iVar4 = xmlStrEqual(*(undefined4 *)(iVar2 + 8));
              if (iVar4 != 0) {
                if (*(int *)(iVar1 + 0x38) == 0) goto LAB_0004fe24;
                iVar4 = *(int *)(iVar2 + 0x24);
                if ((iVar4 == 0) && (iVar4 = *(int *)(param_3 + 0x24), iVar4 == 0)) {
                  uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
                }
                else {
                  iVar4 = xmlStrEqual(*(undefined4 *)(iVar4 + 0xc));
                  if (iVar4 != 0) goto LAB_0004fe24;
                  uVar13 = 1;
                }
              }
            }
            if (uVar13 != 0xffffffff) {
              if (uVar13 == 0) {
                uVar5 = 0x20c;
                pcVar7 = "Element %s required attribute %s:%s has no prefix\n";
              }
              else {
                uVar5 = 0x1fa;
                pcVar7 = "Element %s required attribute %s:%s has different prefix\n";
              }
              FUN_0004c1f4(param_1,param_3,uVar5,pcVar7,*(undefined4 *)(param_3 + 8),
                           *(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 8));
              goto LAB_0004fe24;
            }
          }
          else {
            for (piVar8 = *(int **)(param_3 + 0x30); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8)
            {
              iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),piVar8[3]);
              if (iVar2 != 0) goto LAB_0004fe24;
            }
          }
        }
        iVar12 = *(int *)(iVar1 + 0x38);
        uVar9 = *(undefined4 *)(param_3 + 8);
        uVar5 = *(undefined4 *)(iVar1 + 8);
        if (iVar12 == 0) {
          FUN_0004bf50(param_1,param_3,0x206,"Element %s does not carry attribute %s\n",uVar9,uVar5,
                       0);
          iVar12 = 0;
        }
        else {
          uVar6 = 0x206;
          pcVar7 = "Element %s does not carry attribute %s:%s\n";
LAB_00050112:
          FUN_0004bf50(param_1,param_3,uVar6,pcVar7,uVar9,iVar12,uVar5);
          iVar12 = 0;
        }
      }
      else if (*(int *)(iVar1 + 0x2c) == 4) {
        if ((*(int *)(iVar1 + 0x38) == 0) &&
           (iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"xmlns"), iVar2 != 0)) {
          for (piVar8 = *(int **)(param_3 + 0x30); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            if (piVar8[3] == 0) {
              iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x30),piVar8[2]);
              if (iVar2 == 0) {
                uVar9 = *(undefined4 *)(param_3 + 8);
                uVar6 = 0x1fb;
                pcVar7 = "Element %s namespace name for default namespace does not match the DTD\n";
                iVar12 = 0;
                uVar5 = 0;
                goto LAB_00050112;
              }
              break;
            }
          }
        }
        else {
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x38),"xmlns");
          if (iVar2 != 0) {
            for (piVar8 = *(int **)(param_3 + 0x30); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8)
            {
              iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),piVar8[3]);
              if (iVar2 != 0) {
                iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x30),piVar8[2]);
                if (iVar2 == 0) {
                  uVar6 = 0x1fc;
                  iVar12 = piVar8[3];
                  uVar9 = *(undefined4 *)(param_3 + 8);
                  pcVar7 = "Element %s namespace name for %s does not match the DTD\n";
                  uVar5 = 0;
                  goto LAB_00050112;
                }
                break;
              }
            }
          }
        }
      }
LAB_0004fe24:
      iVar1 = *(int *)(iVar1 + 0x24);
    } while( true );
  case 2:
    pcVar7 = "Attribute element not expected\n";
    break;
  case 3:
    if (*(int *)(param_3 + 0xc) == 0) {
      if (*(int *)(param_3 + 0x24) == 0) {
        if (*(int *)(param_3 + 0x28) != 0) {
          return 1;
        }
        pcVar7 = "Text element has no content !\n";
      }
      else {
        pcVar7 = "Text element has namespace !\n";
      }
    }
    else {
      pcVar7 = "Text element has children !\n";
    }
    break;
  case 4:
  case 5:
  case 7:
  case 8:
  case 0x13:
  case 0x14:
    return 1;
  case 6:
    pcVar7 = "Entity element not expected\n";
    break;
  case 9:
  case 10:
  case 0xb:
    pcVar7 = "Document element not expected\n";
    break;
  case 0xc:
    pcVar7 = "Notation element not expected\n";
    break;
  case 0xd:
    pcVar7 = "HTML Document not expected\n";
    break;
  default:
    pcVar7 = "unknown element type\n";
  }
  uVar6 = 0;
  uVar5 = 1;
LAB_0004fc9e:
  FUN_0004bf50(param_1,param_3,uVar5,pcVar7,uVar6,0,0);
  return 0;
code_r0x0004fe58:
  FUN_0004be40(param_1,iVar2);
  iVar2 = *(int *)(*(int *)(iVar2 + 0xc) + 0xc);
  goto LAB_0004fe68;
}
