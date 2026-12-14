// 功能：实现 xmlParseURIReference：解析输入并执行相应处理流程；调用 FUN_00052f1c、xmlStrndup、FUN_00053bac、FUN_00053e6c、FUN_00053ee8，操作全局量 LAB_00054224、LAB_00054240，根据条件分支处理，包含循环遍历。
// 名称：xmlParseURIReference
// 地址：0x545f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseURIReference(int *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;

  if (param_2 == (byte *)0x0) {
    return -1;
  }
  FUN_00052f1c();
  pbStack_24 = param_2;
  if ((*param_2 & 0xffffffdf) - 0x41 < 0x1a) {
    pbVar6 = param_2 + 1;
    do {
      do {
        pbVar2 = pbVar6;
        uVar4 = (uint)*pbVar2;
        uVar5 = uVar4 - 0x2b & 0xff;
        pbVar6 = pbVar2 + 1;
      } while ((uVar4 & 0xffffffdf) - 0x41 < 0x1a);
      if (0xe < uVar5) {
        if (param_1 != (int *)0x0) goto LAB_00054224;
        goto LAB_00054240;
      }
    } while ((int)((0x7fedU >> uVar5) << 0x1f) < 0);
    if (param_1 != (int *)0x0) {
LAB_00054224:
      if (*param_1 != 0) {
        (*xmlFree)();
      }
      iVar3 = xmlStrndup(pbStack_24,(int)pbVar2 - (int)pbStack_24);
      *param_1 = iVar3;
      uVar4 = (uint)*pbVar2;
LAB_00054240:
      if (uVar4 == 0x3a) {
        uVar4 = (uint)pbVar2[1];
        pbVar6 = pbVar2 + 1;
        pbStack_24 = pbVar6;
        pbStack_20 = pbVar6;
        if (uVar4 == 0x2f) {
          if (pbVar2[2] == 0x2f) {
            pbStack_20 = pbVar2 + 3;
            iVar3 = FUN_00053bac(param_1,&pbStack_20);
            if (iVar3 == 0) {
              if (param_1[3] == 0) {
                param_1[5] = -1;
              }
              iVar3 = FUN_00053e6c(param_1,&pbStack_20);
              if (iVar3 == 0) {
                pbStack_24 = pbStack_20;
                goto LAB_00054358;
              }
            }
          }
          else {
            iVar3 = FUN_00053ee8(param_1,&pbStack_20);
            if (iVar3 == 0) {
              pbVar6 = pbStack_20;
LAB_00054356:
              pbStack_24 = pbVar6;
LAB_00054358:
              bVar1 = *pbStack_24;
              if (bVar1 == 0x3f) {
                pbStack_24 = pbStack_24 + 1;
                iVar3 = FUN_00053f88(param_1,&pbStack_24);
                if (iVar3 != 0) goto LAB_00054244;
                bVar1 = *pbStack_24;
              }
              if (bVar1 == 0x23) {
                pbStack_24 = pbStack_24 + 1;
                iVar3 = FUN_000540b4(param_1,&pbStack_24);
                if (iVar3 != 0) goto LAB_00054244;
                bVar1 = *pbStack_24;
              }
              if (bVar1 == 0) {
                return 0;
              }
              FUN_00052f1c(param_1);
            }
          }
        }
        else {
          if (0x19 < (uVar4 & 0xffffffdf) - 0x41) {
            bVar8 = uVar4 != 0x2d;
            bVar7 = uVar4 - 0x2d == 1;
            if (1 < uVar4 - 0x2d) {
              bVar8 = 8 < uVar4 - 0x30;
              bVar7 = uVar4 - 0x30 == 9;
            }
            if (uVar4 != 0x7e && (uVar4 != 0x5f && (bVar8 && !bVar7))) {
              if (uVar4 == 0x25) {
                if (((9 < pbVar2[2] - 0x30) && (5 < (pbVar2[2] & 0xffffffdf) - 0x41)) ||
                   ((9 < pbVar2[3] - 0x30 && (5 < (pbVar2[3] & 0xffffffdf) - 0x41))))
                goto LAB_00054580;
              }
              else {
                uVar4 = uVar4 - 0x21 & 0xff;
                if ((0x1f < uVar4) || (-1 < (int)((0x96000fe9U >> uVar4) << 0x1f))) {
LAB_00054580:
                  if (param_1 != (int *)0x0) {
                    if (param_1[6] != 0) {
                      (*xmlFree)();
                    }
                    pbVar6 = pbStack_20;
LAB_00054594:
                    param_1[6] = 0;
                  }
                  goto LAB_00054356;
                }
              }
            }
          }
          pbStack_1c = pbVar6;
          iVar3 = FUN_00052dec(&pbStack_1c,0);
          pbVar6 = pbStack_1c;
          while (pbStack_1c = pbVar6, iVar3 == 0) {
            pbStack_1c = pbVar6 + 1;
            if (*pbVar6 != 0x2f) {
              pbStack_1c = pbVar6;
              if (param_1 == (int *)0x0) goto LAB_00054356;
              if (param_1[6] != 0) {
                (*xmlFree)();
              }
              pbVar6 = pbStack_1c;
              if (pbStack_20 == pbStack_1c) goto LAB_00054594;
              if ((param_1[9] & 2U) == 0) {
                iVar3 = xmlURIUnescapeString(pbStack_20,(int)pbStack_1c - (int)pbStack_20);
                param_1[6] = iVar3;
                pbVar6 = pbStack_1c;
              }
              else {
                iVar3 = xmlStrndup();
                param_1[6] = iVar3;
                pbVar6 = pbStack_1c;
              }
              goto LAB_00054356;
            }
            iVar3 = FUN_00052dec(&pbStack_1c,0);
            pbVar6 = pbStack_1c;
          }
        }
      }
    }
  }
LAB_00054244:
  FUN_00052f1c(param_1);
  uVar4 = (uint)*param_2;
  pbStack_20 = param_2;
  if (uVar4 == 0x2f) {
    if (param_2[1] == 0x2f) {
      pbStack_20 = param_2 + 2;
      iVar3 = FUN_00053bac(param_1,&pbStack_20);
      if (iVar3 != 0) goto LAB_0005429c;
      iVar3 = FUN_00053e6c(param_1,&pbStack_20);
    }
    else {
      iVar3 = FUN_00053ee8(param_1,&pbStack_20);
    }
    if (iVar3 != 0) goto LAB_0005429c;
LAB_000543ba:
    uVar4 = (uint)*pbStack_20;
    if (uVar4 == 0x3f) {
      pbStack_20 = pbStack_20 + 1;
      iVar3 = FUN_00053f88(param_1,&pbStack_20);
      if (iVar3 != 0) goto LAB_0005429c;
      uVar4 = (uint)*pbStack_20;
    }
LAB_000543c0:
    if (uVar4 == 0x23) {
      pbStack_20 = pbStack_20 + 1;
      iVar3 = FUN_000540b4(param_1,&pbStack_20);
      if (iVar3 != 0) goto LAB_0005429c;
      uVar4 = (uint)*pbStack_20;
    }
    if (uVar4 == 0) {
      return 0;
    }
    iVar3 = 1;
    FUN_00052f1c(param_1);
  }
  else {
    if (0x19 < (uVar4 & 0xffffffdf) - 0x41) {
      uVar5 = uVar4 - 0x30;
      bVar8 = 8 < uVar5;
      bVar7 = uVar5 == 9;
      if (9 < uVar5) {
        bVar8 = uVar4 != 0x2d;
        bVar7 = uVar4 == 0x2e;
      }
      if (uVar4 != 0x7e && (uVar4 != 0x5f && (bVar8 && !bVar7))) {
        if (uVar4 != 0x25) {
          uVar5 = uVar4 - 0x21 & 0xff;
          if (0x1f < uVar5) goto LAB_0005448e;
          if ((int)((0x96000fe9U >> uVar5) << 0x1f) < 0) goto LAB_00054288;
          if (param_1 == (int *)0x0) goto LAB_000543ba;
LAB_0005444e:
          if (param_1[6] != 0) {
            (*xmlFree)();
          }
          param_1[6] = 0;
          goto LAB_000543ba;
        }
        if (((9 < param_2[1] - 0x30) && (5 < (param_2[1] & 0xffffffdf) - 0x41)) ||
           ((9 < param_2[2] - 0x30 && (5 < (param_2[2] & 0xffffffdf) - 0x41)))) {
LAB_0005448e:
          if (param_1 != (int *)0x0) goto LAB_0005444e;
          goto LAB_000543c0;
        }
      }
    }
LAB_00054288:
    pbStack_1c = param_2;
    iVar3 = FUN_00052dec(&pbStack_1c,0x3a,0);
    pbVar6 = pbStack_1c;
    while (pbStack_1c = pbVar6, iVar3 == 0) {
      pbStack_1c = pbVar6 + 1;
      if (*pbVar6 != 0x2f) {
        pbStack_1c = pbVar6;
        if (param_1 != (int *)0x0) {
          if (param_1[6] != 0) {
            (*xmlFree)();
          }
          if (pbStack_1c == pbStack_20) {
            param_1[6] = 0;
          }
          else if ((param_1[9] & 2U) == 0) {
            iVar3 = xmlURIUnescapeString(pbStack_20,(int)pbStack_1c - (int)pbStack_20);
            param_1[6] = iVar3;
          }
          else {
            iVar3 = xmlStrndup();
            param_1[6] = iVar3;
          }
        }
        pbStack_20 = pbStack_1c;
        goto LAB_000543ba;
      }
      iVar3 = FUN_00052dec(&pbStack_1c,0);
      pbVar6 = pbStack_1c;
    }
  }
LAB_0005429c:
  FUN_00052f1c(param_1);
  return iVar3;
}
