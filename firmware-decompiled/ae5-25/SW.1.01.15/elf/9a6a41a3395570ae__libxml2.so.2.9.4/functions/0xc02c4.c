// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c1434、FUN_000bfaec、xmlOutputBufferWrite、xmlOutputBufferWriteString、xmlBufWriteQuotedString，使用字符串 "<!DOCTYPE"，并访问全局量 LAB_000c17d8，按多分支选择处理路径。
// 名称：FUN_000c02c4
// 地址：0xc02c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000c02c4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  bool bVar19;
  int local_44;
  int local_40;
  int local_38;

  if (param_2 == 0) {
    return param_1;
  }
  uVar4 = *(uint *)(param_2 + 4);
  if ((uVar4 & 0xfffffffb) == 9) {
    iVar12 = FUN_000c1434();
    return iVar12;
  }
  if (uVar4 - 0x13 < 2) {
    return param_1;
  }
  if (uVar4 == 0x12) {
    iVar12 = FUN_000bfaec(*(undefined4 *)(param_1 + 0x18),param_2,param_1);
    return iVar12;
  }
  if (uVar4 == 0xe) {
    if (param_2 == 0 || param_1 == 0) {
      return param_1;
    }
    iVar12 = *(int *)(param_1 + 0x18);
    if (iVar12 == 0) {
      return param_1;
    }
    xmlOutputBufferWrite(iVar12,10,"<!DOCTYPE ");
    xmlOutputBufferWriteString(iVar12,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 0x34) == 0) {
      if (*(int *)(param_2 + 0x38) == 0) goto LAB_000c17d8;
      uVar10 = 8;
      pcVar5 = " SYSTEM ";
    }
    else {
      xmlOutputBufferWrite(iVar12,8," PUBLIC ");
      xmlBufWriteQuotedString(*(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(param_2 + 0x34));
      uVar10 = 1;
      pcVar5 = " ";
    }
    xmlOutputBufferWrite(iVar12,uVar10,pcVar5);
    xmlBufWriteQuotedString(*(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(param_2 + 0x38));
LAB_000c17d8:
    if ((((*(int *)(param_2 + 0x30) == 0) && (*(int *)(param_2 + 0x28) == 0)) &&
        (*(int *)(param_2 + 0x2c) == 0)) &&
       ((*(int *)(param_2 + 0x24) == 0 && (*(int *)(param_2 + 0x3c) == 0)))) {
      iVar12 = xmlOutputBufferWrite(iVar12,1,&DAT_000cf9e0,param_4);
      return iVar12;
    }
    xmlOutputBufferWrite(iVar12,3,&DAT_000e1774);
    iVar13 = *(int *)(param_2 + 0x20);
    if ((*(int *)(param_2 + 0x24) != 0) && ((iVar13 == 0 || (*(int *)(iVar13 + 0x2c) == param_2))))
    {
      xmlBufDumpNotationTable(*(undefined4 *)(iVar12 + 0x10));
      iVar13 = *(int *)(param_2 + 0x20);
    }
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    uVar18 = *(undefined4 *)(param_1 + 0x28);
    uVar17 = *(undefined4 *)(param_1 + 0x24);
    uVar14 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(int *)(param_1 + 0x1c) = iVar13;
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
    FUN_000c16f8(param_1,uVar10);
    *(undefined4 *)(param_1 + 0x24) = uVar17;
    *(undefined4 *)(param_1 + 0x28) = uVar18;
    *(undefined4 *)(param_1 + 0x1c) = uVar14;
    iVar12 = xmlOutputBufferWrite(iVar12,2,&DAT_000e1778,param_4);
    return iVar12;
  }
  if (uVar4 == 0xb) {
    iVar12 = FUN_000c0e20(param_1,*(undefined4 *)(param_2 + 0xc));
    return iVar12;
  }
  iVar12 = *(int *)(param_1 + 0x18);
  if (uVar4 == 0xf) {
    iVar12 = *(int *)(iVar12 + 0x10);
    piVar15 = (int *)xmlBufferCreate();
    if (piVar15 == (int *)0x0) {
      return 0;
    }
    xmlDumpElementDecl(piVar15,param_2);
LAB_0002f134:
    if ((iVar12 == 0) || (*(int *)(iVar12 + 0x20) != 0)) {
      iVar12 = -1;
      xmlBufferFree(piVar15);
    }
    else {
      uVar4 = *(uint *)(iVar12 + 8);
      bVar19 = uVar4 <= *(uint *)(iVar12 + 0x18);
      if (*(uint *)(iVar12 + 0x18) != uVar4) {
        bVar19 = 0x7ffffffe < uVar4;
      }
      if (!bVar19) {
        *(uint *)(iVar12 + 0x18) = uVar4;
      }
      uVar4 = *(uint *)(iVar12 + 4);
      bVar19 = uVar4 <= *(uint *)(iVar12 + 0x14);
      if (*(uint *)(iVar12 + 0x14) != uVar4) {
        bVar19 = 0x7ffffffe < uVar4;
      }
      if (!bVar19) {
        *(uint *)(iVar12 + 0x14) = uVar4;
      }
      iVar12 = 0;
      if (((piVar15 != (int *)0x0) && (*piVar15 != 0)) && (piVar15[1] != 0)) {
        iVar12 = xmlBufAdd();
      }
      xmlBufferFree(piVar15);
    }
    return iVar12;
  }
  if (uVar4 == 0x10) {
    iVar12 = *(int *)(iVar12 + 0x10);
    piVar15 = (int *)xmlBufferCreate();
    if (piVar15 == (int *)0x0) {
      return 0;
    }
    xmlDumpAttributeDecl(piVar15,param_2);
    goto LAB_0002f134;
  }
  if (uVar4 == 0x11) {
    iVar12 = *(int *)(iVar12 + 0x10);
    piVar15 = (int *)xmlBufferCreate();
    if (piVar15 == (int *)0x0) {
      return 0;
    }
    xmlDumpEntityDecl(piVar15,param_2);
    goto LAB_0002f134;
  }
  if (uVar4 == 3) {
    if (*(int *)(param_2 + 0x28) == 0) {
      return param_1;
    }
    if (*(char **)(param_2 + 8) == "textnoenc") {
      iVar12 = xmlOutputBufferWriteString(iVar12);
      return iVar12;
    }
    iVar12 = xmlOutputBufferWriteEscape
                       (iVar12,*(int *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x74));
    return iVar12;
  }
  if (uVar4 == 7) {
    if (*(int *)(param_2 + 0x28) == 0) {
      xmlOutputBufferWrite(iVar12,2,&DAT_000cde38);
      xmlOutputBufferWriteString(iVar12,*(undefined4 *)(param_2 + 8));
      uVar10 = 2;
      pcVar5 = "?>";
    }
    else {
      xmlOutputBufferWrite(iVar12,2,&DAT_000cde38);
      xmlOutputBufferWriteString(iVar12,*(undefined4 *)(param_2 + 8));
      if (*(int *)(param_2 + 0x28) != 0) {
        xmlOutputBufferWrite(iVar12,1,&DAT_000cfb60);
        xmlOutputBufferWriteString(iVar12,*(undefined4 *)(param_2 + 0x28));
      }
      uVar10 = 2;
      pcVar5 = "?>";
    }
    goto LAB_000c0574;
  }
  if (uVar4 == 8) {
    if (*(int *)(param_2 + 0x28) == 0) {
      return param_1;
    }
    xmlOutputBufferWrite(iVar12,4,&DAT_000cddb8);
    xmlOutputBufferWriteString(iVar12,*(undefined4 *)(param_2 + 0x28));
    uVar10 = 3;
    pcVar5 = "-->";
    goto LAB_000c0574;
  }
  if (uVar4 == 5) {
    xmlOutputBufferWrite(iVar12,1,&DAT_000c4080);
    xmlOutputBufferWriteString(iVar12,*(undefined4 *)(param_2 + 8));
    pcVar5 = ";";
    goto LAB_000c0572;
  }
  if (uVar4 == 4) {
    pcVar5 = *(char **)(param_2 + 0x28);
    if ((pcVar5 == (char *)0x0) || (cVar6 = *pcVar5, cVar6 == '\0')) {
      uVar10 = 0xc;
      pcVar5 = "<![CDATA[]]>";
    }
    else {
      pcVar11 = pcVar5;
      do {
        if (cVar6 == ']') {
          cVar6 = pcVar5[1];
          pcVar9 = pcVar5;
          while( true ) {
            pcVar5 = pcVar9;
            if (cVar6 != ']') break;
            if (pcVar9[2] == '>') {
              pcVar5 = pcVar9 + 2;
              xmlOutputBufferWrite(iVar12,9,&DAT_000c6c80);
              xmlOutputBufferWrite(iVar12,(int)pcVar5 - (int)pcVar11,pcVar11);
              param_1 = xmlOutputBufferWrite(iVar12,3,&DAT_000e0368);
              cVar6 = pcVar9[3];
              pcVar11 = pcVar5;
              break;
            }
            pcVar5 = pcVar9 + 2;
            pcVar9 = pcVar9 + 1;
            cVar6 = *pcVar5;
          }
        }
        else {
          cVar6 = pcVar5[1];
        }
        pcVar5 = pcVar5 + 1;
      } while (cVar6 != '\0');
      if (pcVar11 == pcVar5) {
        return param_1;
      }
      xmlOutputBufferWrite(iVar12,9,&DAT_000c6c80);
      xmlOutputBufferWriteString(iVar12,pcVar11);
      uVar10 = 3;
      pcVar5 = "]]>";
    }
    goto LAB_000c0574;
  }
  if (uVar4 == 2) {
    iVar12 = FUN_000c0244();
    return iVar12;
  }
  iVar13 = *(int *)(param_1 + 0x28);
  if (iVar13 == 1) {
    for (iVar1 = *(int *)(param_2 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
      if ((*(int *)(iVar1 + 4) - 3U & 0xfffffffd) == 0) {
        iVar13 = 0;
        break;
      }
    }
  }
  xmlOutputBufferWrite(iVar12,1,&DAT_000cf9d8);
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
    xmlOutputBufferWriteString(iVar12);
    xmlOutputBufferWrite(iVar12,1,":");
  }
  xmlOutputBufferWriteString(iVar12,*(undefined4 *)(param_2 + 8));
  piVar15 = *(int **)(param_2 + 0x30);
  if (piVar15 != (int *)0x0) {
    do {
      FUN_000bfaec(*(undefined4 *)(param_1 + 0x18),piVar15,param_1);
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
  iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"html");
  if (((iVar1 != 0) && (*(int *)(param_2 + 0x24) == 0)) && (*(int *)(param_2 + 0x30) == 0)) {
    xmlOutputBufferWriteString(iVar12," xmlns=\"http://www.w3.org/1999/xhtml\"");
  }
  iVar1 = *(int *)(param_2 + 0x2c);
  if (iVar1 != 0) {
    iVar7 = *(int *)(param_1 + 0x18);
    iVar16 = 0;
    local_44 = 0;
    iVar8 = *(int *)(iVar1 + 0x14);
    local_40 = 0;
    local_38 = 0;
    do {
      if (*(int *)(iVar1 + 0x24) == 0) {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000df924);
        if (iVar2 == 0) {
          if (*(int *)(iVar1 + 0x24) != 0) goto LAB_000c03fc;
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"name");
          if (iVar2 != 0) {
            local_38 = iVar1;
            goto LAB_000c0412;
          }
          if (*(int *)(iVar1 + 0x24) != 0) goto LAB_000c03fc;
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"lang");
          if (iVar2 != 0) {
            local_44 = iVar1;
            goto LAB_000c0412;
          }
          if (*(int *)(iVar1 + 0x24) != 0) goto LAB_000c03fc;
LAB_000c05de:
          if (((*(int *)(iVar1 + 0xc) == 0) ||
              (pcVar5 = *(char **)(*(int *)(iVar1 + 0xc) + 0x28), pcVar5 == (char *)0x0)) ||
             (*pcVar5 == '\0')) {
            iVar2 = htmlIsBooleanAttr(*(undefined4 *)(iVar1 + 8));
            if (iVar2 != 0) {
              if (*(int *)(iVar1 + 0xc) != 0) {
                xmlFreeNode();
              }
              iVar2 = xmlNewText(*(undefined4 *)(iVar1 + 8));
              *(int *)(iVar1 + 0xc) = iVar2;
              if (iVar2 != 0) {
                *(int *)(iVar2 + 0x14) = iVar1;
              }
            }
          }
        }
        else {
          iVar16 = iVar1;
        }
      }
      else {
LAB_000c03fc:
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"lang");
        if ((iVar2 == 0) ||
           (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 0xc),&DAT_000c5314),
           iVar2 == 0)) {
          if (*(int *)(iVar1 + 0x24) == 0) goto LAB_000c05de;
        }
        else {
          local_40 = iVar1;
        }
      }
LAB_000c0412:
      FUN_000c0244(param_1,iVar1);
      iVar1 = *(int *)(iVar1 + 0x18);
    } while (iVar1 != 0);
    if (((iVar8 != 0 && (local_38 != 0 && iVar16 == 0)) && (*(int *)(iVar8 + 8) != 0)) &&
       (((iVar1 = xmlStrEqual(*(int *)(iVar8 + 8),&DAT_000cbc58), iVar1 != 0 ||
         (((((iVar1 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"p"), iVar1 != 0 ||
             (iVar1 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000c9558), iVar1 != 0)) ||
            (iVar1 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000cd36c), iVar1 != 0)) ||
           ((iVar1 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000cd374), iVar1 != 0 ||
            (iVar1 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"applet"), iVar1 != 0)))) ||
          (iVar1 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"form"), iVar1 != 0)))) ||
        ((iVar1 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"frame"), iVar1 != 0 ||
         (iVar1 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"iframe"), iVar1 != 0)))))) {
      xmlOutputBufferWrite(iVar7,5," id=\"");
      FUN_000c01d0(iVar7 + 0x10,local_38);
      xmlOutputBufferWrite(iVar7,1,&DAT_000e1748);
    }
    if (local_44 == 0 || local_40 != 0) {
      if (local_40 != 0 && local_44 == 0) {
        xmlOutputBufferWrite(iVar7,7," lang=\"");
        FUN_000c01d0(iVar7 + 0x10,local_40);
        xmlOutputBufferWrite(iVar7,1,&DAT_000e1748);
      }
    }
    else {
      xmlOutputBufferWrite(iVar7,0xb," xml:lang=\"");
      FUN_000c01d0(iVar7 + 0x10,local_44);
      xmlOutputBufferWrite(iVar7,1,&DAT_000e1748);
    }
  }
  if (*(int *)(param_2 + 4) != 1) {
LAB_000c04c0:
    xmlOutputBufferWrite(iVar12,1,&DAT_000cf9e0);
LAB_000c04ce:
    if ((*(int *)(param_2 + 4) != 1) && (*(int *)(param_2 + 0x28) != 0)) {
      xmlOutputBufferWriteEscape(iVar12,*(int *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x74));
    }
    iVar1 = *(int *)(param_2 + 0xc);
    if (iVar1 != 0) {
      uVar10 = *(undefined4 *)(param_1 + 0x28);
      if (iVar13 == 1) {
        xmlOutputBufferWrite(iVar12,1,"\n");
        iVar1 = *(int *)(param_2 + 0xc);
      }
      *(int *)(param_1 + 0x28) = iVar13;
      if (-1 < *(int *)(param_1 + 0x24)) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      FUN_000c0e20(param_1,iVar1);
      *(undefined4 *)(param_1 + 0x28) = uVar10;
      if (0 < *(int *)(param_1 + 0x24)) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      }
      piVar15 = (int *)__xmlIndentTreeOutput();
      if (*piVar15 != 0 && iVar13 == 1) {
        iVar13 = *(int *)(param_1 + 0x6c);
        if (*(int *)(param_1 + 0x24) <= *(int *)(param_1 + 0x6c)) {
          iVar13 = *(int *)(param_1 + 0x24);
        }
        xmlOutputBufferWrite(iVar12,*(int *)(param_1 + 0x70) * iVar13,param_1 + 0x2c);
      }
    }
    xmlOutputBufferWrite(iVar12,2,&DAT_000cde40);
    if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
      xmlOutputBufferWriteString(iVar12);
      xmlOutputBufferWrite(iVar12,1,":");
    }
    xmlOutputBufferWriteString(iVar12,*(undefined4 *)(param_2 + 8));
    pcVar5 = ">";
    goto LAB_000c0572;
  }
  if ((*(int *)(param_2 + 0x14) == 0) ||
     (*(int *)(*(int *)(param_2 + 0x14) + 0x14) != *(int *)(param_2 + 0x20))) {
LAB_000c05a2:
    bVar19 = false;
    if (*(int *)(param_2 + 0xc) != 0) {
      xmlOutputBufferWrite(iVar12,1,&DAT_000cf9e0);
      goto LAB_000c04ce;
    }
  }
  else {
    iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),&DAT_000c724c);
    if ((iVar1 == 0) ||
       (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x14) + 8),"html"), iVar1 == 0)) {
LAB_000c0996:
      if (*(int *)(param_2 + 4) != 1) goto LAB_000c04c0;
      goto LAB_000c05a2;
    }
    iVar1 = *(int *)(param_2 + 0xc);
    if (iVar1 != 0) {
      do {
        iVar16 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000c961c);
        if ((iVar16 != 0) && (iVar16 = xmlGetProp(iVar1,"http-equiv"), iVar16 != 0)) {
          iVar7 = xmlStrcasecmp(iVar16,"Content-Type");
          if (iVar7 == 0) {
            (*xmlFree)(iVar16);
            goto LAB_000c0996;
          }
          (*xmlFree)();
        }
        iVar1 = *(int *)(iVar1 + 0x18);
      } while (iVar1 != 0);
      if (*(int *)(param_2 + 4) != 1) goto LAB_000c0be2;
      if (*(int *)(param_2 + 0xc) == 0) {
        bVar19 = true;
        goto LAB_000c089c;
      }
      xmlOutputBufferWrite(iVar12,1,&DAT_000cf9e0);
LAB_000c0b6e:
      if (*(int *)(param_1 + 0x28) == 1) {
        xmlOutputBufferWrite(iVar12,1,"\n");
        piVar15 = (int *)__xmlIndentTreeOutput();
        if (*piVar15 != 0) {
          iVar1 = *(int *)(param_1 + 0x6c);
          if (*(int *)(param_1 + 0x24) < iVar1) {
            iVar1 = *(int *)(param_1 + 0x24) + 1;
          }
          xmlOutputBufferWrite(iVar12,iVar1 * *(int *)(param_1 + 0x70),param_1 + 0x2c);
        }
      }
      xmlOutputBufferWriteString
                (iVar12,"<meta http-equiv=\"Content-Type\" content=\"text/html; charset=");
      if (*(int *)(param_1 + 0x10) == 0) {
        xmlOutputBufferWrite(iVar12,5,"UTF-8");
      }
      else {
        xmlOutputBufferWriteString(iVar12);
      }
      xmlOutputBufferWrite(iVar12,4,&DAT_000e173c);
      goto LAB_000c04ce;
    }
    bVar19 = true;
    if (*(int *)(param_2 + 4) != 1) {
LAB_000c0be2:
      xmlOutputBufferWrite(iVar12,1,&DAT_000cf9e0);
      goto LAB_000c0b6e;
    }
  }
LAB_000c089c:
  iVar13 = *(int *)(param_2 + 0x24);
  if ((iVar13 != 0) &&
     (((*(int *)(iVar13 + 0xc) != 0 ||
       (iVar13 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"http://www.w3.org/1999/xhtml"),
       iVar13 == 0)) || (*(int *)(param_2 + 0xc) != 0)))) goto switchD_000c091a_caseD_64;
  puVar3 = *(undefined1 **)(param_2 + 8);
  switch(*puVar3) {
  case 0x61:
    iVar13 = xmlStrEqual(puVar3,"area");
    goto joined_r0x000c0c5e;
  case 0x62:
    iVar13 = xmlStrEqual(puVar3,&DAT_000cd370);
    if ((iVar13 == 0) && (iVar13 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"base"), iVar13 == 0)) {
      iVar13 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"basefont");
      goto joined_r0x000c0c5e;
    }
    goto LAB_000c0c08;
  case 99:
    iVar13 = xmlStrEqual(puVar3,&DAT_000cd348);
    break;
  default:
    goto switchD_000c091a_caseD_64;
  case 0x66:
    iVar13 = xmlStrEqual(puVar3,"frame");
    break;
  case 0x68:
    iVar13 = xmlStrEqual(puVar3,&DAT_000cd314);
    break;
  case 0x69:
    iVar13 = xmlStrEqual(puVar3,&DAT_000cd36c);
    if ((iVar13 != 0) || (iVar13 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"input"), iVar13 != 0))
    goto LAB_000c0c08;
    iVar13 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"isindex");
joined_r0x000c0c5e:
    if (iVar13 == 0) goto switchD_000c091a_caseD_64;
    goto LAB_000c0c08;
  case 0x6c:
    iVar13 = xmlStrEqual(puVar3,&DAT_000c9624);
    break;
  case 0x6d:
    iVar13 = xmlStrEqual(puVar3,&DAT_000c961c);
    break;
  case 0x70:
    iVar13 = xmlStrEqual(puVar3,"param");
  }
  if (iVar13 == 0) {
switchD_000c091a_caseD_64:
    if (bVar19) goto LAB_000c09a0;
    xmlOutputBufferWrite(iVar12,1,&DAT_000cf9e0);
  }
  else {
LAB_000c0c08:
    if (!bVar19) {
      uVar10 = 3;
      pcVar5 = " />";
      goto LAB_000c0574;
    }
LAB_000c09a0:
    xmlOutputBufferWrite(iVar12,1,&DAT_000cf9e0);
    if (*(int *)(param_1 + 0x28) == 1) {
      xmlOutputBufferWrite(iVar12,1,"\n");
      piVar15 = (int *)__xmlIndentTreeOutput();
      if (*piVar15 != 0) {
        iVar13 = *(int *)(param_1 + 0x6c);
        if (*(int *)(param_1 + 0x24) < iVar13) {
          iVar13 = *(int *)(param_1 + 0x24) + 1;
        }
        xmlOutputBufferWrite(iVar12,iVar13 * *(int *)(param_1 + 0x70),param_1 + 0x2c);
      }
    }
    xmlOutputBufferWriteString
              (iVar12,"<meta http-equiv=\"Content-Type\" content=\"text/html; charset=");
    if (*(int *)(param_1 + 0x10) == 0) {
      xmlOutputBufferWrite(iVar12,5,"UTF-8");
    }
    else {
      xmlOutputBufferWriteString(iVar12);
    }
    xmlOutputBufferWrite(iVar12,4,&DAT_000e173c);
    if (*(int *)(param_1 + 0x28) == 1) {
      xmlOutputBufferWrite(iVar12,1,"\n");
    }
  }
  xmlOutputBufferWrite(iVar12,2,&DAT_000cde40);
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
    xmlOutputBufferWriteString(iVar12);
    xmlOutputBufferWrite(iVar12,1,":");
  }
  xmlOutputBufferWriteString(iVar12,*(undefined4 *)(param_2 + 8));
  pcVar5 = ">";
LAB_000c0572:
  uVar10 = 1;
LAB_000c0574:
  iVar12 = xmlOutputBufferWrite(iVar12,uVar10,pcVar5);
  return iVar12;
}
