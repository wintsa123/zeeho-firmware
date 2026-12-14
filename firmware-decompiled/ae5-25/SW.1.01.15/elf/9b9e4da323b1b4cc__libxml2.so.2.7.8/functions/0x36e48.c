// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00034440、FUN_0003282c、xmlStrndup、xmlNextChar、xmlErrMemory，使用字符串 "') && (cVar2 != '\'')) goto LAB_00036e80; *…"，并访问全局量 LAB_00036e80，根据条件分支处理。
// 名称：FUN_00036e48
// 地址：0x36e48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * FUN_00036e48(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  byte bVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  int local_2c [2];

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440();
  }
  iVar6 = *(int *)(param_1 + 0x24);
  pbVar8 = *(byte **)(iVar6 + 0x10);
  if ((*pbVar8 != 0x22) && (*pbVar8 != 0x27)) {
LAB_00036e80:
    FUN_0003282c(param_1,0x27,0);
    return (byte *)0x0;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xc;
  pbVar13 = *(byte **)(iVar6 + 0x14);
  pbVar15 = pbVar8 + 1;
  uVar16 = (uint)*pbVar8;
  if (pbVar13 <= pbVar15) {
    iVar6 = *(int *)(iVar6 + 0xc);
    if ((*(int *)(param_1 + 0x124) == 0) && ((int)pbVar13 - (int)pbVar8 < 0xfa)) {
      FUN_00034440(param_1);
    }
    iVar14 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
    bVar18 = iVar14 != iVar6;
    if (bVar18) {
      iVar6 = iVar14 - iVar6;
    }
    pbVar13 = *(byte **)(*(int *)(param_1 + 0x24) + 0x14);
    if (bVar18) {
      pbVar15 = pbVar15 + iVar6;
    }
  }
  if (param_4 == 0) {
    pbVar8 = pbVar15;
    while (uVar9 = (uint)*pbVar8, pbVar8 < pbVar13) {
      if (uVar16 == uVar9) goto LAB_00036f0c;
      if (0x5f < uVar9 - 0x20) goto LAB_00037008;
      if ((uVar9 == 0x26) || (uVar9 == 0x3c)) break;
      pbVar8 = pbVar8 + 1;
      if (pbVar13 <= pbVar8) {
        iVar6 = *(int *)(param_1 + 0x24);
        iVar14 = *(int *)(iVar6 + 0xc);
        if ((*(int *)(param_1 + 0x124) == 0) &&
           (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) < 0xfa)) {
          FUN_00034440(param_1);
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
        if (iVar6 != iVar14) {
          iVar6 = iVar6 - iVar14;
          pbVar15 = pbVar15 + iVar6;
          pbVar8 = pbVar8 + iVar6;
        }
        pbVar13 = *(byte **)(*(int *)(param_1 + 0x24) + 0x14);
      }
    }
    if (uVar16 == uVar9) {
LAB_00036f0c:
      pbVar11 = pbVar8;
      goto LAB_000370b0;
    }
  }
  else {
    while ((((pbVar15 < pbVar13 && (uVar16 != *pbVar15)) &&
            (uVar9 = *pbVar15 - 9 & 0xff, uVar9 < 0x18)) &&
           ((int)((0x800013U >> uVar9) << 0x1f) < 0))) {
      pbVar15 = pbVar15 + 1;
      if (pbVar13 <= pbVar15) {
        iVar6 = *(int *)(param_1 + 0x24);
        iVar14 = *(int *)(iVar6 + 0xc);
        if ((*(int *)(param_1 + 0x124) == 0) &&
           (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) < 0xfa)) {
          FUN_00034440(param_1);
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
        if (iVar6 != iVar14) {
          pbVar15 = pbVar15 + (iVar6 - iVar14);
        }
        pbVar13 = *(byte **)(*(int *)(param_1 + 0x24) + 0x14);
      }
    }
    pbVar8 = pbVar15;
    while ((((uVar9 = (uint)*pbVar8, pbVar8 < pbVar13 && (uVar16 != uVar9)) &&
            ((uVar9 - 0x20 < 0x60 && ((uVar9 != 0x26 && (uVar9 != 0x3c)))))) &&
           ((pbVar8 = pbVar8 + 1, uVar9 != 0x20 || (*pbVar8 != 0x20))))) {
      if (pbVar13 <= pbVar8) {
        iVar6 = *(int *)(param_1 + 0x24);
        iVar14 = *(int *)(iVar6 + 0xc);
        if ((*(int *)(param_1 + 0x124) == 0) &&
           (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) < 0xfa)) {
          FUN_00034440(param_1);
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
        if (iVar6 != iVar14) {
          iVar6 = iVar6 - iVar14;
          pbVar15 = pbVar15 + iVar6;
          pbVar8 = pbVar8 + iVar6;
        }
        pbVar13 = *(byte **)(*(int *)(param_1 + 0x24) + 0x14);
      }
    }
    for (pbVar11 = pbVar8; (pbVar11[-1] == 0x20 && (pbVar15 < pbVar11)); pbVar11 = pbVar11 + -1) {
    }
    while (uVar9 = (uint)*pbVar8, pbVar8 < pbVar13) {
      if (uVar16 == uVar9) goto LAB_000370b0;
      uVar9 = uVar9 - 9 & 0xff;
      if ((0x17 < uVar9) || (-1 < (int)((0x800013U >> uVar9) << 0x1f))) goto LAB_00037008;
      pbVar8 = pbVar8 + 1;
      if (pbVar13 <= pbVar8) {
        iVar6 = *(int *)(param_1 + 0x24);
        iVar14 = *(int *)(iVar6 + 0xc);
        if ((*(int *)(param_1 + 0x124) == 0) &&
           (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) < 0xfa)) {
          FUN_00034440(param_1);
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
        if (iVar6 != iVar14) {
          iVar6 = iVar6 - iVar14;
          pbVar15 = pbVar15 + iVar6;
          pbVar8 = pbVar8 + iVar6;
          pbVar11 = pbVar11 + iVar6;
        }
        pbVar13 = *(byte **)(*(int *)(param_1 + 0x24) + 0x14);
      }
    }
    if (uVar16 == uVar9) {
LAB_000370b0:
      if (param_2 == (int *)0x0) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = 1;
        }
        pbVar15 = (byte *)xmlStrndup(pbVar15);
      }
      else {
        *param_2 = (int)pbVar11 - (int)pbVar15;
      }
      *(byte **)(*(int *)(param_1 + 0x24) + 0x10) = pbVar8 + 1;
      if (param_3 == (undefined4 *)0x0) {
        return pbVar15;
      }
      *param_3 = 0;
      return pbVar15;
    }
  }
LAB_00037008:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 1;
  }
  cVar2 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if ((cVar2 != '\"') && (cVar2 != '\'')) goto LAB_00036e80;
  *(undefined4 *)(param_1 + 0xac) = 0xc;
  xmlNextChar(param_1);
  pbVar8 = (byte *)(*xmlMallocAtomic)(100);
  if (pbVar8 == (byte *)0x0) {
    iVar6 = 0;
LAB_000374be:
    xmlErrMemory(param_1,0);
    if (pbVar8 != (byte *)0x0) {
      (*xmlFree)(pbVar8);
    }
    if (iVar6 == 0) {
      return (byte *)0x0;
    }
    (*xmlFree)(iVar6);
    return (byte *)0x0;
  }
  iVar6 = xmlCurrentChar(param_1,local_2c);
  bVar18 = false;
  iVar17 = 100;
  iVar14 = 0;
  while (pcVar10 = *(char **)(*(int *)(param_1 + 0x24) + 0x10), *pcVar10 != cVar2) {
    if (iVar6 < 0x100) {
      if ((iVar6 - 9U < 2) || (iVar6 == 0xd)) {
LAB_00037380:
        if (iVar14 == 0) {
          bVar1 = param_4 == 0;
joined_r0x000373bc:
          if (!bVar1) goto LAB_00037386;
        }
        else if (param_4 != 0) {
          bVar1 = !bVar18;
          goto joined_r0x000373bc;
        }
        pbVar15 = pbVar8 + iVar14;
        if (local_2c[0] == 1) {
          iVar14 = iVar14 + 1;
          *pbVar15 = 0x20;
        }
        else {
          iVar6 = xmlCopyCharMultiByte(pbVar15,0x20);
          iVar14 = iVar14 + iVar6;
        }
        while (iVar17 + -9 <= iVar14) {
          iVar17 = iVar17 * 2 + 10;
          pbVar15 = (byte *)(*xmlRealloc)(pbVar8,iVar17);
          iVar6 = 0;
          if (pbVar15 == (byte *)0x0) goto LAB_000374be;
          pbVar8 = pbVar15;
        }
        bVar18 = true;
        goto LAB_00037386;
      }
      if ((iVar6 < 0x20) || (iVar6 == 0x3c)) break;
      if (iVar6 != 0x26) {
        if (iVar6 != 0x20) goto LAB_00037434;
        goto LAB_00037380;
      }
      if (pcVar10[1] == '#') {
        iVar5 = xmlParseCharRef();
        if (iVar5 == 0x26) {
          if (*(int *)(param_1 + 0x10) != 0) {
            if (iVar14 < iVar17 + -9) {
              pbVar15 = pbVar8;
            }
            else {
              iVar17 = iVar17 * 2 + 10;
              pbVar15 = (byte *)(*xmlRealloc)(pbVar8,iVar17);
              iVar6 = 0;
              if (pbVar15 == (byte *)0x0) goto LAB_000374be;
            }
            pbVar15[iVar14] = 0x26;
            iVar5 = iVar14 + 1;
            pbVar8 = pbVar15;
            goto LAB_00037128;
          }
          if (iVar14 < iVar17 + -9) {
            pbVar15 = pbVar8;
          }
          else {
            iVar17 = iVar17 * 2 + 10;
            pbVar15 = (byte *)(*xmlRealloc)(pbVar8,iVar17);
            iVar6 = 0;
            if (pbVar15 == (byte *)0x0) goto LAB_000374be;
          }
          pbVar8 = pbVar15;
          pbVar8[iVar14] = 0x26;
          pbVar8[iVar14 + 1] = 0x23;
          pbVar8[iVar14 + 2] = 0x33;
          pbVar8[iVar14 + 3] = 0x38;
          pbVar8[iVar14 + 4] = 0x3b;
          bVar18 = false;
          iVar14 = iVar14 + 5;
        }
        else {
          bVar18 = false;
          if (iVar5 != 0) {
            if (iVar14 < iVar17 + -9) {
              pbVar15 = pbVar8;
            }
            else {
              iVar17 = iVar17 * 2 + 10;
              pbVar15 = (byte *)(*xmlRealloc)(pbVar8,iVar17);
              iVar6 = 0;
              if (pbVar15 == (byte *)0x0) goto LAB_000374be;
            }
            pbVar8 = pbVar15;
            iVar5 = xmlCopyChar(0,pbVar8 + iVar14,iVar5);
            iVar5 = iVar14 + iVar5;
LAB_00037128:
            goto LAB_0003712a;
          }
        }
      }
      else {
        iVar4 = xmlParseEntityRef(param_1);
        iVar6 = *(int *)(param_1 + 0x1b8) + 1;
        *(int *)(param_1 + 0x1b8) = iVar6;
        iVar5 = iVar14;
        if (iVar4 == 0) {
LAB_0003712a:
          bVar18 = false;
          iVar14 = iVar5;
        }
        else {
          *(int *)(param_1 + 0x1b8) = iVar6 + *(int *)(iVar4 + 0x44);
          if (*(int *)(iVar4 + 0x30) == 6) {
            if (iVar17 + -9 <= iVar14) {
              iVar17 = iVar17 * 2 + 10;
              pbVar15 = (byte *)(*xmlRealloc)(pbVar8,iVar17);
              iVar6 = 0;
              if (pbVar15 == (byte *)0x0) goto LAB_000374be;
              pbVar8 = pbVar15;
            }
            iVar5 = iVar14 + 1;
            iVar6 = *(int *)(param_1 + 0x10);
            bVar12 = **(byte **)(iVar4 + 0x28);
            pbVar15 = pbVar8 + iVar14;
            *pbVar15 = bVar12;
            if ((iVar6 != 0) || (bVar12 != 0x26)) goto LAB_0003712a;
            pbVar8[iVar5] = 0x23;
            pbVar15[2] = 0x33;
            iVar6 = iVar14 + 4;
            iVar14 = iVar14 + 5;
            pbVar15[3] = 0x38;
            pbVar8[iVar6] = 0x3b;
            bVar18 = false;
            goto LAB_0003712e;
          }
          if (*(int *)(param_1 + 0x10) == 0) {
            uVar16 = xmlStrlen(*(undefined4 *)(iVar4 + 8));
            pbVar15 = *(byte **)(iVar4 + 8);
            if (((*(int *)(iVar4 + 0x30) != 6) && (*(int *)(iVar4 + 0x28) != 0)) &&
               (iVar6 = xmlStringDecodeEntities(param_1,*(int *)(iVar4 + 0x28),1,0,0,0), iVar6 != 0)
               ) {
              (*xmlFree)();
            }
            iVar5 = iVar14 + 1;
            pbVar8[iVar14] = 0x26;
            while ((int)((iVar17 - uVar16) + -9) <= iVar5) {
              iVar17 = uVar16 + 10 + iVar17 * 2;
              pbVar13 = (byte *)(*xmlRealloc)(pbVar8,iVar17);
              iVar6 = 0;
              if (pbVar13 == (byte *)0x0) goto LAB_000374be;
              pbVar8 = pbVar13;
            }
            pbVar13 = pbVar8 + iVar14;
            for (pbVar11 = pbVar15; 0 < (int)(pbVar15 + (uVar16 - (int)pbVar11));
                pbVar11 = pbVar11 + 1) {
              pbVar13 = pbVar13 + 1;
              *pbVar13 = *pbVar11;
            }
            uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
            iVar14 = iVar14 + 2 + uVar16;
            pbVar8[uVar16 + iVar5] = 0x3b;
            bVar18 = false;
          }
          else {
            iVar6 = xmlStringDecodeEntities(param_1,*(undefined4 *)(iVar4 + 0x28),1,0,0,0);
            if (iVar6 != 0) {
              pbVar15 = (byte *)(iVar6 + -1);
              while( true ) {
                pbVar15 = pbVar15 + 1;
                bVar12 = *pbVar15;
                uVar16 = (uint)bVar12;
                if (uVar16 == 0) break;
                if ((uVar16 == 0xd) || (uVar16 - 9 < 2)) {
                  bVar12 = 0x20;
                }
                pbVar8[iVar5] = bVar12;
                pbVar13 = pbVar8;
                if (iVar17 + -9 <= iVar5 + 1) {
                  iVar17 = iVar17 * 2 + 10;
                  pbVar13 = (byte *)(*xmlRealloc)(pbVar8,iVar17);
                  if (pbVar13 == (byte *)0x0) goto LAB_000374be;
                }
                pbVar8 = pbVar13;
                iVar5 = iVar5 + 1;
              }
              (*xmlFree)(iVar6);
              goto LAB_0003712a;
            }
            bVar18 = false;
          }
        }
      }
    }
    else {
      if (((0xd6ff < iVar6 - 0x100U) && (0x1ffd < iVar6 - 0xe000U)) && (0xfffff < iVar6 - 0x10000U))
      break;
LAB_00037434:
      pbVar15 = pbVar8 + iVar14;
      if (local_2c[0] == 1) {
        iVar14 = iVar14 + 1;
        *pbVar15 = (byte)iVar6;
      }
      else {
        iVar6 = xmlCopyCharMultiByte();
        iVar14 = iVar14 + iVar6;
      }
      if (iVar17 + -9 <= iVar14) {
        iVar17 = iVar17 * 2 + 10;
        pbVar15 = (byte *)(*xmlRealloc)(pbVar8,iVar17);
        iVar6 = 0;
        if (pbVar15 == (byte *)0x0) goto LAB_000374be;
        pbVar8 = pbVar15;
      }
      bVar18 = false;
LAB_00037386:
      iVar6 = *(int *)(param_1 + 0x24);
      pcVar10 = *(char **)(iVar6 + 0x10);
      if (*pcVar10 == '\n') {
        *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + 1;
        iVar5 = 1;
      }
      else {
        iVar5 = *(int *)(iVar6 + 0x20) + 1;
      }
      *(int *)(iVar6 + 0x20) = iVar5;
      *(char **)(iVar6 + 0x10) = pcVar10 + local_2c[0];
      if (pcVar10[local_2c[0]] == '%') {
        xmlParserHandlePEReference(param_1);
      }
    }
LAB_0003712e:
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       )) {
      FUN_00034440(param_1);
    }
    iVar6 = xmlCurrentChar(param_1,local_2c);
  }
  if ((bVar18) && (param_4 != 0)) {
    pbVar15 = pbVar8 + iVar14;
    do {
      iVar14 = (int)pbVar15 - (int)pbVar8;
      pbVar15 = pbVar15 + -1;
    } while (*pbVar15 == 0x20);
  }
  pbVar8[iVar14] = 0;
  cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar3 == '<') {
    FUN_0003282c(param_1,0x26);
    goto LAB_000370a4;
  }
  if (cVar2 == cVar3) {
    xmlNextChar(param_1);
    goto LAB_000370a4;
  }
  if (iVar6 == 0) {
LAB_00037500:
    uVar7 = 0x28;
    pcVar10 = "AttValue: \' expected\n";
  }
  else {
    if (iVar6 < 0x100) {
      if (((iVar6 - 9U < 2) || (iVar6 == 0xd)) || (0x1f < iVar6)) goto LAB_00037500;
    }
    else if (((iVar6 - 0x100U < 0xd700) || (iVar6 - 0xe000U < 0x1ffe)) ||
            (iVar6 - 0x10000U < 0x100000)) goto LAB_00037500;
    uVar7 = 9;
    pcVar10 = "invalid character in attribute value\n";
  }
  FUN_00033ec8(param_1,uVar7,pcVar10);
LAB_000370a4:
  if (param_2 == (int *)0x0) {
    return pbVar8;
  }
  *param_2 = iVar14;
  return pbVar8;
}
