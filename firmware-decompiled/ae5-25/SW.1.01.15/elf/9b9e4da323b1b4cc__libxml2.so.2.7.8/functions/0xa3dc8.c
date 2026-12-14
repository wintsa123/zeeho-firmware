// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a42b4、FUN_000a33a4、FUN_000a4528、xmlDumpElementDecl、xmlDumpAttributeDecl，使用字符串 "textnoenc"，并访问全局量 DAT_000b337d，根据条件分支处理。
// 名称：FUN_000a3dc8
// 地址：0xa3dc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a3dc8(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined *puVar15;
  undefined4 uVar16;

  if (param_2 == 0) {
    return;
  }
  uVar7 = *(uint *)(param_2 + 4);
  if (uVar7 - 0x13 < 2) {
    return;
  }
  if ((uVar7 & 0xfffffffb) == 9) {
    FUN_000a42b4();
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x20);
  if ((uVar5 & 0x10) != 0) {
    FUN_000a33a4();
    return;
  }
  iVar8 = *(int *)(param_1 + 0x18);
  if (((((uVar7 == 0x12) || (*(int *)(param_2 + 0x20) == 0)) ||
       (*(int *)(*(int *)(param_2 + 0x20) + 4) != 0xd)) || ((int)(uVar5 << 0x1a) < 0)) &&
     (-1 < (int)(uVar5 << 0x19))) {
    if (uVar7 != 0xe) {
      if (uVar7 == 0xb) {
        FUN_000a4528(param_1,*(undefined4 *)(param_2 + 0xc));
        return;
      }
      if (uVar7 == 0xf) {
        xmlDumpElementDecl(*(undefined4 *)(iVar8 + 0x10),param_2);
        return;
      }
      if (uVar7 == 0x10) {
        xmlDumpAttributeDecl(*(undefined4 *)(iVar8 + 0x10),param_2);
        return;
      }
      if (uVar7 == 0x11) {
        xmlDumpEntityDecl(*(undefined4 *)(iVar8 + 0x10),param_2);
        return;
      }
      if (uVar7 == 3) {
        if (*(int *)(param_2 + 0x28) == 0) {
          return;
        }
        if (*(char **)(param_2 + 8) == "textnoenc") {
          xmlOutputBufferWriteString(iVar8);
          return;
        }
        xmlOutputBufferWriteEscape(iVar8,*(int *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x74));
        return;
      }
      if (uVar7 == 7) {
        if (*(int *)(param_2 + 0x28) == 0) {
          xmlOutputBufferWrite(iVar8,2,&DAT_000b337d,0,param_1,param_2,param_3);
          xmlOutputBufferWriteString(iVar8,*(undefined4 *)(param_2 + 8));
          if (*(int *)(param_1 + 0x28) == 2) {
            FUN_000a2a80(param_1,0);
          }
        }
        else {
          xmlOutputBufferWrite
                    (iVar8,2,&DAT_000b337d,*(int *)(param_2 + 0x28),param_1,param_2,param_3);
          xmlOutputBufferWriteString(iVar8,*(undefined4 *)(param_2 + 8));
          if (*(int *)(param_2 + 0x28) != 0) {
            if (*(int *)(param_1 + 0x28) == 2) {
              FUN_000a2a80(param_1,0);
            }
            else {
              xmlOutputBufferWrite(iVar8,1,&DAT_000c0c2f);
            }
            xmlOutputBufferWriteString(iVar8,*(undefined4 *)(param_2 + 0x28));
          }
        }
        pcVar6 = "?>";
        uVar4 = 2;
        goto LAB_000a3fa0;
      }
      if (uVar7 == 8) {
        if (*(int *)(param_2 + 0x28) == 0) {
          return;
        }
        xmlOutputBufferWrite(iVar8,4,&DAT_000b3399,*(int *)(param_2 + 0x28),param_1,param_2,param_3)
        ;
        xmlOutputBufferWriteString(iVar8,*(undefined4 *)(param_2 + 0x28));
        pcVar6 = "-->";
      }
      else {
        if (uVar7 == 5) {
          xmlOutputBufferWrite(iVar8,1,&DAT_000abb9d,5,param_1,param_2,param_3);
          xmlOutputBufferWriteString(iVar8,*(undefined4 *)(param_2 + 8));
          uVar4 = 1;
          pcVar6 = ";";
          goto LAB_000a3fa0;
        }
        if (uVar7 != 4) {
          if (uVar7 == 2) {
            FUN_000a3328(param_1,param_2);
            return;
          }
          if (uVar7 == 0x12) {
            FUN_000a2ac8(iVar8,param_2,param_1);
            return;
          }
          iVar13 = *(int *)(param_1 + 0x28);
          if (iVar13 == 1) {
            for (iVar3 = *(int *)(param_2 + 0xc); uVar7 = 0, iVar3 != 0;
                iVar3 = *(int *)(iVar3 + 0x18)) {
              if (*(int *)(iVar3 + 4) - 3U < 3) {
                uVar7 = 0;
                *(undefined4 *)(param_1 + 0x28) = 0;
                break;
              }
            }
          }
          xmlOutputBufferWrite(iVar8,1,&DAT_000b109c,uVar7,param_1,param_2,param_3);
          if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
            xmlOutputBufferWriteString(iVar8);
            xmlOutputBufferWrite(iVar8,1,&DAT_000b1476);
          }
          xmlOutputBufferWriteString(iVar8,*(undefined4 *)(param_2 + 8));
          for (piVar11 = *(int **)(param_2 + 0x30); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11
              ) {
            FUN_000a2ac8(*(undefined4 *)(param_1 + 0x18),piVar11,param_1);
          }
          for (iVar3 = *(int *)(param_2 + 0x2c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
            FUN_000a3328(param_1,iVar3);
          }
          if (((*(int *)(param_2 + 4) == 1) || (*(int *)(param_2 + 0x28) == 0)) &&
             ((*(int *)(param_2 + 0xc) == 0 && ((*(uint *)(param_1 + 0x20) & 4) == 0)))) {
            if (*(int *)(param_1 + 0x28) == 2) {
              FUN_000a2a80(param_1);
            }
            uVar4 = 2;
            puVar2 = &DAT_000c1d9d;
          }
          else {
            if (*(int *)(param_1 + 0x28) == 2) {
              FUN_000a2a80(param_1,1);
            }
            xmlOutputBufferWrite(iVar8,1,&DAT_000b10a2);
            if ((*(int *)(param_2 + 4) != 1) && (*(int *)(param_2 + 0x28) != 0)) {
              xmlOutputBufferWriteEscape
                        (iVar8,*(int *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x74));
            }
            if (*(int *)(param_2 + 0xc) != 0) {
              if (*(int *)(param_1 + 0x28) == 1) {
                xmlOutputBufferWrite(iVar8,1,"\n");
              }
              uVar4 = *(undefined4 *)(param_2 + 0xc);
              if (-1 < *(int *)(param_1 + 0x24)) {
                *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
              }
              FUN_000a4528(param_1,uVar4);
              if (0 < *(int *)(param_1 + 0x24)) {
                *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
              }
              piVar11 = (int *)__xmlIndentTreeOutput();
              if ((*piVar11 != 0) && (*(int *)(param_1 + 0x28) == 1)) {
                iVar3 = *(int *)(param_1 + 0x24);
                if (*(int *)(param_1 + 0x6c) <= *(int *)(param_1 + 0x24)) {
                  iVar3 = *(int *)(param_1 + 0x6c);
                }
                xmlOutputBufferWrite(iVar8,*(int *)(param_1 + 0x70) * iVar3,param_1 + 0x2c);
              }
            }
            xmlOutputBufferWrite(iVar8,2,&DAT_000af808);
            if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0))
            {
              xmlOutputBufferWriteString(iVar8);
              xmlOutputBufferWrite(iVar8,1,&DAT_000b1476);
            }
            xmlOutputBufferWriteString(iVar8,*(undefined4 *)(param_2 + 8));
            if (*(int *)(param_1 + 0x28) == 2) {
              FUN_000a2a80(param_1,0);
            }
            uVar4 = 1;
            puVar2 = &DAT_000b10a2;
          }
          xmlOutputBufferWrite(iVar8,uVar4,puVar2);
          *(int *)(param_1 + 0x28) = iVar13;
          return;
        }
        pcVar6 = *(char **)(param_2 + 0x28);
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
          uVar4 = 0xc;
          pcVar6 = "<![CDATA[]]>";
          goto LAB_000a3fa0;
        }
        pcVar9 = pcVar6;
        for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
          if (((*pcVar6 == ']') && (pcVar6[1] == ']')) && (pcVar6[2] == '>')) {
            pcVar6 = pcVar6 + 2;
            xmlOutputBufferWrite(iVar8,9,"<![CDATA[",0x3e,param_1,param_2,param_3);
            xmlOutputBufferWrite(iVar8,(int)pcVar6 - (int)pcVar9,pcVar9);
            xmlOutputBufferWrite(iVar8,3,&DAT_000c1cfd);
            pcVar9 = pcVar6;
          }
        }
        if (pcVar9 == pcVar6) {
          return;
        }
        xmlOutputBufferWrite(iVar8,9,"<![CDATA[",0,param_1,param_2,param_3);
        xmlOutputBufferWriteString(iVar8,pcVar9);
        pcVar6 = "]]>";
      }
      uVar4 = 3;
LAB_000a3fa0:
      xmlOutputBufferWrite(iVar8,uVar4,pcVar6);
      return;
    }
    if (((param_2 == 0) || (param_1 == 0)) || (iVar8 = *(int *)(param_1 + 0x18), iVar8 == 0)) {
      return;
    }
    xmlOutputBufferWrite(iVar8,10,"<!DOCTYPE ");
    xmlOutputBufferWriteString(iVar8,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 0x34) == 0) {
      if (*(int *)(param_2 + 0x38) == 0) goto LAB_000a45ea;
      uVar4 = 8;
      pcVar6 = " SYSTEM ";
    }
    else {
      xmlOutputBufferWrite(iVar8,8," PUBLIC ");
      xmlBufferWriteQuotedString(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(param_2 + 0x34));
      uVar4 = 1;
      pcVar6 = " ";
    }
    xmlOutputBufferWrite(iVar8,uVar4,pcVar6);
    xmlBufferWriteQuotedString(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(param_2 + 0x38));
LAB_000a45ea:
    if (((*(int *)(param_2 + 0x30) == 0) && (*(int *)(param_2 + 0x28) == 0)) &&
       ((*(int *)(param_2 + 0x2c) == 0 &&
        ((*(int *)(param_2 + 0x24) == 0 && (*(int *)(param_2 + 0x3c) == 0)))))) {
      uVar4 = 1;
      puVar2 = &DAT_000b10a2;
    }
    else {
      xmlOutputBufferWrite(iVar8,3,&DAT_000c1dc9);
      if ((*(int *)(param_2 + 0x24) != 0) &&
         ((*(int *)(param_2 + 0x20) == 0 || (*(int *)(*(int *)(param_2 + 0x20) + 0x2c) == param_2)))
         ) {
        xmlDumpNotationTable(*(undefined4 *)(iVar8 + 0x10));
      }
      uVar14 = *(undefined4 *)(param_1 + 0x24);
      uVar16 = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x28) = 0;
      uVar12 = *(undefined4 *)(param_1 + 0x1c);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x20);
      FUN_000a4528(param_1,uVar4);
      uVar4 = 2;
      *(undefined4 *)(param_1 + 0x24) = uVar14;
      *(undefined4 *)(param_1 + 0x28) = uVar16;
      puVar2 = &DAT_000c1cfe;
      *(undefined4 *)(param_1 + 0x1c) = uVar12;
    }
    xmlOutputBufferWrite(iVar8,uVar4,puVar2,0xe);
    return;
  }
  puVar15 = *(undefined **)(param_1 + 0x10);
  xmlInitParser();
  iVar13 = *(int *)(param_2 + 0x20);
  bVar1 = false;
  puVar2 = puVar15;
  if (iVar13 == 0) {
    if (puVar15 == (undefined *)0x0) {
      puVar2 = &DAT_000a6aea;
      puVar10 = (undefined *)0x0;
      goto LAB_000a3e6a;
    }
    puVar10 = (undefined *)0x0;
  }
  else {
    puVar10 = *(undefined **)(iVar13 + 0x3c);
    if (*(int *)(param_1 + 0x10) == 0) {
      if (puVar10 == (undefined *)0x0) goto LAB_000a3e3e;
      puVar2 = puVar10;
    }
    else {
      *(int *)(iVar13 + 0x3c) = *(int *)(param_1 + 0x10);
LAB_000a3e3e:
      if (puVar15 == (undefined *)0x0) {
        puVar2 = (undefined *)htmlGetMetaEncoding(iVar13);
        if (puVar2 == (undefined *)0x0) {
          puVar2 = &DAT_000a6aea;
        }
        goto LAB_000a3e6a;
      }
    }
    htmlSetMetaEncoding(iVar13,puVar2);
    if (puVar15 == (undefined *)0x0) {
LAB_000a3e6a:
      if ((*(int *)(iVar8 + 0xc) == 0) && (*(int *)(iVar8 + 0x14) == 0)) {
        iVar3 = FUN_000a2b60(*(undefined4 *)(param_1 + 0x18),puVar2);
        if (iVar3 < 0) goto LAB_000a3e7e;
        bVar1 = true;
      }
    }
  }
  htmlNodeDumpFormatOutput(iVar8,iVar13,param_2,puVar2,(*(uint *)(param_1 + 0x20) & 1) != 0);
  if ((bVar1) && (puVar15 == (undefined *)0x0)) {
    iVar8 = *(int *)(param_1 + 0x18);
    xmlOutputBufferFlush(iVar8);
    xmlCharEncCloseFunc(*(undefined4 *)(iVar8 + 0xc));
    xmlBufferFree(*(undefined4 *)(iVar8 + 0x14));
    *(undefined4 *)(iVar8 + 0xc) = 0;
    *(undefined4 *)(iVar8 + 0x14) = 0;
  }
  if (iVar13 == 0) {
    return;
  }
LAB_000a3e7e:
  *(undefined **)(iVar13 + 0x3c) = puVar10;
  return;
}
