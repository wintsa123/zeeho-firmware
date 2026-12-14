// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000bd78c、FUN_000bdfac、FUN_000bdc48、xmlStrEqual、FUN_000bddf4，使用字符串 "child"，并访问全局量 LAB_000be1f4，根据条件分支处理。
// 名称：FUN_000be1a8
// 地址：0xbe1a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000be1a8(undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  char cVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;

  pcVar2 = (char *)*param_1;
  while( true ) {
    pcVar1 = pcVar2 + 1;
    cVar8 = *pcVar2;
    uVar7 = ~(0x800013U >> (uint)(byte)(cVar8 - 9)) & 1;
    if (0x17 < (byte)(cVar8 - 9)) {
      uVar7 = 1;
    }
    if (uVar7 != 0) break;
    do {
    } while (cVar8 == '\0');
    *param_1 = pcVar1;
    pcVar2 = pcVar1;
  }
  if (cVar8 == '.') {
    *param_1 = pcVar1;
    FUN_000bd78c(param_1[4],2,0);
    return;
  }
  if (cVar8 == '@') {
    if (-1 < *(int *)(param_1[4] + 0x10) << 0x1e) {
      *param_1 = pcVar2 + 1;
      FUN_000bdfac(param_1);
      return;
    }
    goto LAB_000be1f4;
  }
  puVar9 = param_1 + 3;
  pcVar2 = (char *)FUN_000bdc48(param_1,puVar9);
  if (pcVar2 == (char *)0x0) {
    pcVar1 = (char *)*param_1;
    cVar8 = *pcVar1;
joined_r0x000be574:
    if (cVar8 == '*') {
      *param_1 = pcVar1 + 1;
      FUN_000bd78c(param_1[4],8,0,0);
      return;
    }
LAB_000be1f4:
    param_1[2] = 1;
    return;
  }
  pcVar1 = (char *)*param_1;
  cVar8 = *pcVar1;
  bVar6 = cVar8 - 9;
  if (bVar6 < 0x18) {
    if ((int)((0x800013U >> (uint)bVar6) << 0x1f) < 0) {
      while( true ) {
        uVar7 = ~(0x800013U >> (uint)bVar6) & 1;
        if (0x17 < bVar6) {
          uVar7 = 1;
        }
        if (uVar7 != 0) break;
        do {
        } while (cVar8 == '\0');
        pcVar1 = pcVar1 + 1;
        *param_1 = pcVar1;
        cVar8 = *pcVar1;
        bVar6 = cVar8 - 9;
      }
      bVar11 = true;
      goto LAB_000be220;
    }
LAB_000be228:
    pcVar1 = (char *)FUN_000bd78c(param_1[4],2,pcVar2,0);
  }
  else {
    bVar11 = false;
LAB_000be220:
    if (cVar8 != ':') {
      if (cVar8 == '*') goto LAB_000be2b8;
      goto LAB_000be228;
    }
    *param_1 = pcVar1 + 1;
    if (pcVar1[1] == ':') {
      *param_1 = pcVar1 + 2;
      iVar3 = xmlStrEqual(pcVar2,"child");
      if (iVar3 == 0) {
        iVar3 = xmlStrEqual(pcVar2,"attribute");
        if (iVar3 != 0) {
          iVar3 = param_1[4];
          if (*(int *)(iVar3 + 4) == 0) {
            (*xmlFree)(pcVar2);
            iVar3 = param_1[4];
          }
          if (-1 < *(int *)(iVar3 + 0x10) << 0x1e) {
            FUN_000bdfac(param_1);
            return;
          }
          goto LAB_000be1f4;
        }
      }
      else {
        if (*(int *)(param_1[4] + 4) == 0) {
          (*xmlFree)(pcVar2);
        }
        pcVar2 = (char *)FUN_000bddf4(param_1,puVar9);
        pcVar1 = (char *)*param_1;
        cVar8 = *pcVar1;
        if (pcVar2 == (char *)0x0) goto joined_r0x000be574;
        if (cVar8 != ':') {
          pcVar1 = (char *)FUN_000bd78c(param_1[4],3,pcVar2,0);
          goto joined_r0x000be56c;
        }
        *param_1 = pcVar1 + 1;
        if ((0x17 < (byte)(pcVar1[1] - 9)) ||
           (-1 < (int)((0x800013U >> (uint)(byte)(pcVar1[1] - 9)) << 0x1f))) {
          iVar3 = FUN_000bddf4(param_1,puVar9);
          if (((*pcVar2 != 'x') || ((pcVar2[1] != 'm' || (pcVar2[2] != 'l')))) ||
             (pcVar2[3] != '\0')) {
            if (0 < (int)param_1[7]) {
              iVar4 = 0;
              iVar5 = iVar4;
              do {
                iVar10 = xmlStrEqual(*(undefined4 *)(param_1[6] + iVar4 + 4),pcVar2);
                if (iVar10 != 0) {
                  if (*(int *)(param_1[4] + 4) == 0) {
                    iVar10 = xmlStrdup(*(undefined4 *)(param_1[6] + iVar4));
                  }
                  else {
                    iVar10 = xmlDictLookup(*(int *)(param_1[4] + 4),
                                           *(undefined4 *)(param_1[6] + iVar4),0xffffffff);
                  }
                  if (iVar5 < (int)param_1[7]) goto LAB_000be460;
                  break;
                }
                iVar5 = iVar5 + 1;
                iVar4 = iVar4 + 8;
                iVar10 = 0;
              } while (iVar5 < (int)param_1[7]);
              goto LAB_000be486;
            }
            goto LAB_000be584;
          }
          if (*(int *)(param_1[4] + 4) == 0) {
            iVar10 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
          }
          else {
            iVar10 = xmlDictLookup(*(int *)(param_1[4] + 4),"http://www.w3.org/XML/1998/namespace",
                                   0xffffffff);
          }
LAB_000be460:
          if (*(int *)(param_1[4] + 4) == 0) {
            (*xmlFree)(pcVar2);
          }
          if (iVar3 == 0) goto LAB_000be4fc;
          iVar5 = FUN_000bd78c(param_1[4],3,iVar3,iVar10);
          goto joined_r0x000be47e;
        }
      }
LAB_000be2b8:
      param_1[2] = 1;
      goto LAB_000be238;
    }
    if ((bVar11) ||
       ((uVar7 = (uint)(byte)(pcVar1[1] - 9), uVar7 < 0x18 &&
        ((int)((0x800013U >> uVar7) << 0x1f) < 0)))) goto LAB_000be2b8;
    iVar3 = FUN_000bddf4(param_1,puVar9);
    if ((*pcVar2 == 'x') && (((pcVar2[1] == 'm' && (pcVar2[2] == 'l')) && (pcVar2[3] == '\0')))) {
      if (*(int *)(param_1[4] + 4) == 0) {
        iVar10 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
      }
      else {
        iVar10 = xmlDictLookup(*(int *)(param_1[4] + 4),"http://www.w3.org/XML/1998/namespace",
                               0xffffffff);
      }
LAB_000be34e:
      if (*(int *)(param_1[4] + 4) == 0) {
        (*xmlFree)(pcVar2);
      }
      if (iVar3 == 0) {
LAB_000be4fc:
        if (*(char *)*param_1 == '*') {
          *param_1 = (char *)*param_1 + 1;
          iVar3 = FUN_000bd78c(param_1[4],7,iVar10,0);
          if (iVar3 == 0) {
            return;
          }
        }
        else {
          param_1[2] = 1;
        }
        if (iVar10 == 0) {
          return;
        }
        if (*(int *)(param_1[4] + 4) == 0) {
          (*xmlFree)(iVar10);
          return;
        }
        return;
      }
      iVar5 = FUN_000bd78c(param_1[4],2,iVar3,iVar10);
joined_r0x000be47e:
      if (iVar5 == 0) {
        return;
      }
      if (iVar10 == 0) {
        if (*(int *)(param_1[4] + 4) == 0) {
          (*xmlFree)(iVar3);
          return;
        }
        return;
      }
      pcVar2 = (char *)0x0;
      if (*(int *)(param_1[4] + 4) != 0) {
        return;
      }
LAB_000be37e:
      (*xmlFree)(iVar10);
      pcVar1 = pcVar2;
      if (iVar3 != 0) goto LAB_000be38e;
    }
    else {
      if ((int)param_1[7] < 1) {
LAB_000be584:
        param_1[2] = 1;
      }
      else {
        iVar10 = 0;
        iVar5 = 0;
        do {
          iVar4 = xmlStrEqual(*(undefined4 *)(param_1[6] + iVar10 + 4),pcVar2);
          if (iVar4 != 0) {
            if (*(int *)(param_1[4] + 4) == 0) {
              iVar10 = xmlStrdup(*(undefined4 *)(param_1[6] + iVar10));
            }
            else {
              iVar10 = xmlDictLookup(*(int *)(param_1[4] + 4),*(undefined4 *)(param_1[6] + iVar10),
                                     0xffffffff);
            }
            if (iVar5 < (int)param_1[7]) goto LAB_000be34e;
            goto LAB_000be486;
          }
          iVar5 = iVar5 + 1;
          iVar10 = iVar10 + 8;
        } while (iVar5 < (int)param_1[7]);
        iVar10 = 0;
LAB_000be486:
        param_1[2] = 1;
        if (iVar10 != 0) {
          if (*(int *)(param_1[4] + 4) != 0) {
            pcVar1 = pcVar2;
            if (iVar3 != 0) {
              return;
            }
            goto joined_r0x000be56c;
          }
          goto LAB_000be37e;
        }
      }
      if (iVar3 == 0) goto LAB_000be238;
LAB_000be38e:
      if (*(int *)(param_1[4] + 4) != 0) {
        return;
      }
      (*xmlFree)(iVar3);
      pcVar1 = pcVar2;
    }
  }
joined_r0x000be56c:
  if (pcVar1 == (char *)0x0) {
    return;
  }
LAB_000be238:
  if (*(int *)(param_1[4] + 4) == 0) {
    (*xmlFree)(pcVar2);
    return;
  }
  return;
}
