// 功能：实现 xmlSaveUri：设置、写入或发送数据；调用 __xmlGenericError、__xmlGenericErrorContext、snprintf、xmlStrEqual，使用字符串 "xmlSaveUri: out of memory "，并访问全局量 LAB_00049dde，根据条件分支处理。
// 名称：xmlSaveUri
// 地址：0x49db0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * xmlSaveUri(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  code *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  byte *unaff_r10;
  int *piVar15;

  if (param_1 == (int *)0x0) {
    return (byte *)0x0;
  }
  piVar15 = param_1;
  pbVar2 = (byte *)(*xmlMallocAtomic)(0x51);
  if (pbVar2 == (byte *)0x0) {
    puVar3 = (undefined4 *)__xmlGenericError();
    pcVar10 = (code *)*puVar3;
    puVar3 = (undefined4 *)__xmlGenericErrorContext();
LAB_00049dde:
    (*pcVar10)(*puVar3,"xmlSaveUri: out of memory\n");
  }
  else {
    if (*param_1 == 0) {
      iVar13 = 0x50;
      pbVar11 = (byte *)0x0;
    }
    else {
      pbVar11 = (byte *)(*param_1 + -1);
      unaff_r10 = (byte *)0x0;
      iVar13 = 0x50;
      while (pbVar11 = pbVar11 + 1, *pbVar11 != 0) {
        pbVar5 = pbVar2;
        if (iVar13 <= (int)unaff_r10) {
          iVar13 = iVar13 * 2;
          pbVar5 = (byte *)(*xmlRealloc)(pbVar2,iVar13 + 1);
          if (pbVar5 == (byte *)0x0) {
            puVar3 = (undefined4 *)__xmlGenericError();
            pcVar10 = (code *)*puVar3;
            puVar3 = (undefined4 *)__xmlGenericErrorContext();
            goto LAB_00049e48;
          }
        }
        pbVar5[(int)unaff_r10] = *pbVar11;
        unaff_r10 = unaff_r10 + 1;
        pbVar2 = pbVar5;
      }
      if ((int)unaff_r10 < iVar13) {
        pbVar11 = pbVar2;
      }
      else {
        iVar13 = iVar13 * 2;
        pbVar11 = (byte *)(*xmlRealloc)(pbVar2,iVar13 + 1);
        if (pbVar11 == (byte *)0x0) {
          puVar3 = (undefined4 *)__xmlGenericError();
          pcVar10 = (code *)*puVar3;
          puVar3 = (undefined4 *)__xmlGenericErrorContext();
          goto LAB_00049e48;
        }
      }
      pbVar2 = pbVar11;
      pbVar11 = unaff_r10 + 1;
      pbVar2[(int)unaff_r10] = 0x3a;
    }
    pbVar5 = pbVar2;
    if ((byte *)param_1[1] == (byte *)0x0) {
      if (param_1[3] == 0) {
        if (param_1[2] == 0) {
          if (*param_1 != 0) {
            if ((int)(pbVar11 + 3) < iVar13) {
            }
            else {
              iVar13 = iVar13 * 2;
              pbVar5 = (byte *)(*xmlRealloc)(pbVar2,iVar13 + 1);
              if (pbVar5 == (byte *)0x0) {
                puVar3 = (undefined4 *)__xmlGenericError();
                pcVar10 = (code *)*puVar3;
                puVar3 = (undefined4 *)__xmlGenericErrorContext();
                goto LAB_00049e48;
              }
            }
            pbVar2 = pbVar5;
            pbVar5 = pbVar11 + 1;
            pbVar2[(int)pbVar11] = 0x2f;
            pbVar11 = pbVar11 + 2;
            pbVar2[(int)pbVar5] = 0x2f;
          }
        }
        else {
          if ((int)(pbVar11 + 3) < iVar13) {
          }
          else {
            iVar13 = iVar13 * 2;
            pbVar5 = (byte *)(*xmlRealloc)(pbVar2,iVar13 + 1);
            if (pbVar5 == (byte *)0x0) {
              puVar3 = (undefined4 *)__xmlGenericError();
              pcVar10 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              goto LAB_00049e48;
            }
          }
          pbVar2 = pbVar11 + 1;
          pbVar5[(int)pbVar11] = 0x2f;
          pbVar11 = pbVar11 + 2;
          pbVar5[(int)pbVar2] = 0x2f;
          pbVar2 = pbVar5;
          pbVar12 = (byte *)param_1[2];
          while (unaff_r10 = pbVar12 + 1, *pbVar12 != 0) {
            pbVar4 = pbVar2;
            if (iVar13 <= (int)(pbVar11 + 3)) {
              iVar13 = iVar13 * 2;
              pbVar4 = (byte *)(*xmlRealloc)(pbVar2,iVar13 + 1,0x8ffffffd,xmlRealloc,piVar15,param_2
                                             ,param_3);
              if (pbVar4 == (byte *)0x0) {
                puVar3 = (undefined4 *)__xmlGenericError();
                pcVar10 = (code *)*puVar3;
                puVar3 = (undefined4 *)__xmlGenericErrorContext();
                goto LAB_00049e48;
              }
              pbVar5 = pbVar4;
            }
            bVar1 = *pbVar12;
            uVar7 = (uint)bVar1;
            uVar9 = uVar7 - 0x5f & 0xff;
            if ((uVar9 < 0x20) && ((int)((0x8ffffffdU >> uVar9) << 0x1f) < 0)) {
LAB_0004a312:
              pbVar4[(int)pbVar11] = bVar1;
              pbVar11 = pbVar11 + 1;
            }
            else {
              uVar9 = uVar7 - 0x21 & 0xff;
              if (uVar9 < 0x1d) {
                if ((int)((0x17ffbfe9U >> uVar9) << 0x1f) < 0) goto LAB_0004a312;
              }
              else if (uVar7 - 0x40 < 0x1b) goto LAB_0004a312;
              if (uVar7 < 0xa0) {
                pbVar5 = &DAT_00000030;
              }
              pbVar4[(int)pbVar11] = 0x25;
              if (uVar7 >= 0xa0) {
                pbVar5 = (byte *)0x37;
              }
              (pbVar11 + (int)pbVar4)[1] = (char)pbVar5 + (bVar1 >> 4);
              if ((uVar7 & 0xf) < 10) {
                cVar8 = '0';
              }
              else {
                cVar8 = '7';
              }
              pbVar4[(int)(pbVar11 + 2)] = cVar8 + (char)(uVar7 & 0xf);
              pbVar11 = pbVar11 + 3;
            }
            pbVar2 = pbVar4;
            pbVar12 = unaff_r10;
          }
        }
      }
      else {
        if (iVar13 <= (int)(pbVar11 + 3)) {
          iVar13 = iVar13 * 2;
          pbVar5 = (byte *)(*xmlRealloc)(pbVar2,iVar13 + 1);
          if (pbVar5 == (byte *)0x0) {
            puVar3 = (undefined4 *)__xmlGenericError();
            pcVar10 = (code *)*puVar3;
            puVar3 = (undefined4 *)__xmlGenericErrorContext();
LAB_00049fa8:
            (*pcVar10)(*puVar3,"xmlSaveUri: out of memory\n");
            (*xmlFree)(pbVar2);
            return (byte *)0x0;
          }
        }
        pbVar12 = pbVar11 + 2;
        pbVar5[(int)pbVar11] = 0x2f;
        (pbVar11 + (int)pbVar5)[1] = 0x2f;
        pbVar2 = (byte *)param_1[4];
        unaff_r10 = pbVar5;
        if (pbVar2 != (byte *)0x0) {
          while( true ) {
            pbVar11 = pbVar12 + 3;
            if (*pbVar2 == 0) break;
            pbVar4 = pbVar5;
            if (iVar13 <= (int)pbVar11) {
              iVar13 = iVar13 * 2;
              pbVar4 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
              if (pbVar4 == (byte *)0x0) {
                puVar3 = (undefined4 *)__xmlGenericError();
                pcVar10 = (code *)*puVar3;
                puVar3 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar10)(*puVar3,"xmlSaveUri: out of memory\n");
                goto LAB_0004a052;
              }
            }
            bVar1 = *pbVar2;
            uVar9 = (uint)bVar1;
            if (((uVar9 & 0xffffffdf) - 0x41 < 0x1a) || (uVar9 == 0x5f)) {
LAB_0004a07c:
              pbVar4[(int)pbVar12] = bVar1;
              pbVar12 = pbVar12 + 1;
            }
            else {
              uVar7 = uVar9 - 0x21 & 0xff;
              if (uVar7 < 0x1d) {
                if ((int)((0x17ffbfe9U >> uVar7) << 0x1f) < 0) goto LAB_0004a07c;
              }
              else if (uVar9 == 0x7e) goto LAB_0004a07c;
              pbVar4[(int)pbVar12] = 0x25;
              if (uVar9 < 0xa0) {
                cVar8 = '0';
              }
              else {
                cVar8 = '7';
              }
              (pbVar12 + (int)pbVar4)[1] = cVar8 + (bVar1 >> 4);
              if ((uVar9 & 0xf) < 10) {
                cVar8 = '0';
              }
              else {
                cVar8 = '7';
              }
              pbVar4[(int)(pbVar12 + 2)] = (char)(uVar9 & 0xf) + cVar8;
              pbVar12 = pbVar11;
            }
            pbVar2 = pbVar2 + 1;
            pbVar5 = pbVar4;
          }
          unaff_r10 = pbVar5;
          if (iVar13 <= (int)pbVar11) {
            iVar13 = iVar13 * 2;
            unaff_r10 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
            if (unaff_r10 == (byte *)0x0) {
              puVar3 = (undefined4 *)__xmlGenericError();
              pcVar10 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar10)(*puVar3,"xmlSaveUri: out of memory\n");
              goto LAB_0004a016;
            }
          }
          unaff_r10[(int)pbVar12] = 0x40;
          pbVar12 = pbVar12 + 1;
        }
        pbVar2 = (byte *)(param_1[3] + -1);
        pbVar5 = unaff_r10;
        pbVar11 = pbVar12;
        while (pbVar2 = pbVar2 + 1, *pbVar2 != 0) {
          pbVar12 = pbVar5;
          if (iVar13 <= (int)pbVar11) {
            iVar13 = iVar13 * 2;
            pbVar12 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
            if (pbVar12 == (byte *)0x0) {
              puVar3 = (undefined4 *)__xmlGenericError();
              pcVar10 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              goto LAB_0004a136;
            }
          }
          pbVar12[(int)pbVar11] = *pbVar2;
          pbVar11 = pbVar11 + 1;
          pbVar5 = pbVar12;
        }
        pbVar2 = pbVar5;
        if (0 < param_1[5]) {
          if (iVar13 <= (int)(pbVar11 + 10)) {
            iVar13 = iVar13 * 2;
            pbVar2 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
            if (pbVar2 == (byte *)0x0) {
              puVar3 = (undefined4 *)__xmlGenericError();
              pcVar10 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
LAB_0004a136:
              (*pcVar10)(*puVar3,"xmlSaveUri: out of memory\n");
LAB_0004a016:
              (*xmlFree)(pbVar5);
              return (byte *)0x0;
            }
          }
          iVar6 = snprintf((char *)(pbVar2 + (int)pbVar11),iVar13 - (int)pbVar11,":%d",param_1[5]);
          pbVar11 = pbVar11 + iVar6;
        }
      }
      pbVar4 = (byte *)param_1[6];
      pbVar12 = pbVar11;
      pbVar5 = pbVar2;
      if (pbVar4 != (byte *)0x0) {
        pbVar14 = pbVar4;
        if ((((*param_1 != 0) && (*pbVar4 == 0x2f)) && ((pbVar4[1] & 0xffffffdf) - 0x41 < 0x1a)) &&
           (pbVar4[2] == 0x3a)) {
          iVar6 = xmlStrEqual(*param_1,"file");
          if (iVar6 != 0) {
            pbVar12 = pbVar11 + 3;
            if (iVar13 <= (int)pbVar12) {
              iVar13 = iVar13 * 2;
              pbVar2 = (byte *)(*xmlRealloc)(pbVar2,iVar13 + 1);
              if (pbVar2 == (byte *)0x0) {
                puVar3 = (undefined4 *)__xmlGenericError();
                pcVar10 = (code *)*puVar3;
                puVar3 = (undefined4 *)__xmlGenericErrorContext();
                goto LAB_00049dde;
              }
            }
            pbVar14 = pbVar4 + 3;
            pbVar2[(int)pbVar11] = *pbVar4;
            (pbVar11 + (int)pbVar2)[1] = pbVar4[1];
            (pbVar11 + (int)pbVar2)[2] = pbVar4[2];
            unaff_r10 = pbVar12;
          }
        }
        while( true ) {
          pbVar5 = pbVar2;
          if (*pbVar14 == 0) break;
          pbVar5 = pbVar12 + 3;
          pbVar11 = pbVar2;
          if (iVar13 <= (int)pbVar5) {
            iVar13 = iVar13 * 2;
            pbVar11 = (byte *)(*xmlRealloc)(pbVar2,iVar13 + 1);
            if (pbVar11 == (byte *)0x0) {
              puVar3 = (undefined4 *)__xmlGenericError();
              pcVar10 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              goto LAB_00049fa8;
            }
            unaff_r10 = pbVar11;
          }
          bVar1 = *pbVar14;
          uVar7 = (uint)bVar1;
          uVar9 = uVar7 - 0x5f & 0xff;
          if ((uVar9 < 0x20) && ((int)((0x8ffffffdU >> uVar9) << 0x1f) < 0)) {
LAB_0004a452:
            pbVar5 = pbVar12 + 1;
            pbVar11[(int)pbVar12] = bVar1;
          }
          else {
            uVar9 = uVar7 - 0x21 & 0xff;
            if (uVar9 < 0x1d) {
              if ((int)((0x15ffffe9U >> uVar9) << 0x1f) < 0) goto LAB_0004a452;
            }
            else if (uVar7 - 0x40 < 0x1b) goto LAB_0004a452;
            if (uVar7 < 0xa0) {
              unaff_r10 = &DAT_00000030;
            }
            pbVar11[(int)pbVar12] = 0x25;
            if (uVar7 >= 0xa0) {
              unaff_r10 = (byte *)0x37;
            }
            (pbVar12 + (int)pbVar11)[1] = (char)unaff_r10 + (bVar1 >> 4);
            if ((uVar7 & 0xf) < 10) {
              cVar8 = '0';
            }
            else {
              cVar8 = '7';
            }
            pbVar11[(int)(pbVar12 + 2)] = (char)(uVar7 & 0xf) + cVar8;
          }
          pbVar12 = pbVar5;
          pbVar2 = pbVar11;
          pbVar14 = pbVar14 + 1;
        }
      }
      pbVar2 = pbVar5;
      if (param_1[10] == 0) {
        if (param_1[7] != 0) {
          if (iVar13 <= (int)(pbVar12 + 3)) {
            iVar13 = iVar13 * 2;
            pbVar5 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
            if (pbVar5 == (byte *)0x0) {
              puVar3 = (undefined4 *)__xmlGenericError();
              pcVar10 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              goto LAB_00049e48;
            }
          }
          pbVar5[(int)pbVar12] = 0x3f;
          pbVar12 = pbVar12 + 1;
          for (pbVar2 = (byte *)param_1[7]; *pbVar2 != 0; pbVar2 = pbVar2 + 1) {
            pbVar4 = pbVar5;
            if (iVar13 <= (int)(pbVar12 + 3)) {
              iVar13 = iVar13 * 2;
              pbVar4 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
              if (pbVar4 == (byte *)0x0) {
                puVar3 = (undefined4 *)__xmlGenericError();
                pcVar10 = (code *)*puVar3;
                puVar3 = (undefined4 *)__xmlGenericErrorContext();
                goto LAB_00049efa;
              }
            }
            bVar1 = *pbVar2;
            uVar9 = (uint)bVar1;
            if (uVar9 - 0x61 < 0x1a) {
LAB_0004a5cc:
              pbVar4[(int)pbVar12] = bVar1;
              pbVar12 = pbVar12 + 1;
            }
            else {
              uVar7 = uVar9 - 0x21 & 0xff;
              if (uVar7 < 0x1d) {
                if (-1 < (int)((0x17ffffe9U >> uVar7) << 0x1f)) goto LAB_0004a584;
                goto LAB_0004a5cc;
              }
              if (uVar9 == 0x7e) goto LAB_0004a5cc;
LAB_0004a584:
              if ((uVar9 - 0x3f < 0x1d) || ((uVar9 & 0xfd) == 0x5d)) goto LAB_0004a5cc;
              pbVar4[(int)pbVar12] = 0x25;
              if (uVar9 < 0xa0) {
                cVar8 = '0';
              }
              else {
                cVar8 = '7';
              }
              (pbVar12 + (int)pbVar4)[1] = cVar8 + (bVar1 >> 4);
              if ((uVar9 & 0xf) < 10) {
                cVar8 = '0';
              }
              else {
                cVar8 = '7';
              }
              pbVar4[(int)(pbVar12 + 2)] = cVar8 + (char)(uVar9 & 0xf);
              pbVar12 = pbVar12 + 3;
            }
            pbVar5 = pbVar4;
          }
        }
      }
      else {
        if (iVar13 <= (int)(pbVar12 + 1)) {
          iVar13 = iVar13 * 2;
          pbVar5 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
          if (pbVar5 == (byte *)0x0) {
            puVar3 = (undefined4 *)__xmlGenericError();
            pcVar10 = (code *)*puVar3;
            puVar3 = (undefined4 *)__xmlGenericErrorContext();
            goto LAB_00049e48;
          }
        }
        pbVar5[(int)pbVar12] = 0x3f;
        pbVar2 = (byte *)(param_1[10] + -1);
        pbVar12 = pbVar12 + 1;
        while (pbVar2 = pbVar2 + 1, *pbVar2 != 0) {
          pbVar11 = pbVar5;
          if (iVar13 <= (int)(pbVar12 + 1)) {
            iVar13 = iVar13 * 2;
            pbVar11 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
            if (pbVar11 == (byte *)0x0) {
              puVar3 = (undefined4 *)__xmlGenericError();
              pcVar10 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              pbVar2 = pbVar5;
              goto LAB_00049fa8;
            }
          }
          pbVar11[(int)pbVar12] = *pbVar2;
          pbVar12 = pbVar12 + 1;
          pbVar5 = pbVar11;
        }
      }
    }
    else {
      pbVar12 = pbVar11;
      for (pbVar2 = (byte *)param_1[1]; *pbVar2 != 0; pbVar2 = pbVar2 + 1) {
        pbVar4 = pbVar5;
        if (iVar13 <= (int)(pbVar12 + 3)) {
          iVar13 = iVar13 * 2;
          pbVar4 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
          if (pbVar4 == (byte *)0x0) {
            puVar3 = (undefined4 *)__xmlGenericError();
            pcVar10 = (code *)*puVar3;
            puVar3 = (undefined4 *)__xmlGenericErrorContext();
LAB_00049efa:
            (*pcVar10)(*puVar3,"xmlSaveUri: out of memory\n");
LAB_0004a052:
            (*xmlFree)(pbVar5);
            return pbVar4;
          }
        }
        bVar1 = *pbVar2;
        uVar9 = (uint)bVar1;
        if (((uVar9 - 0x3f < 0x1d) || ((uVar9 & 0xfd) == 0x5d)) || (uVar9 - 0x61 < 0x1a)) {
LAB_00049f6e:
          pbVar4[(int)pbVar12] = bVar1;
          pbVar12 = pbVar12 + 1;
        }
        else {
          uVar7 = uVar9 - 0x21 & 0xff;
          if (uVar7 < 0x1d) {
            if ((int)((0x17ffffe9U >> uVar7) << 0x1f) < 0) goto LAB_00049f6e;
          }
          else if (uVar9 == 0x7e) goto LAB_00049f6e;
          pbVar4[(int)pbVar12] = 0x25;
          if (uVar9 < 0xa0) {
            cVar8 = '0';
          }
          else {
            cVar8 = '7';
          }
          (pbVar12 + (int)pbVar4)[1] = cVar8 + (bVar1 >> 4);
          if ((uVar9 & 0xf) < 10) {
            cVar8 = '0';
          }
          else {
            cVar8 = '7';
          }
          pbVar4[(int)(pbVar12 + 2)] = cVar8 + (char)(uVar9 & 0xf);
          pbVar12 = pbVar12 + 3;
        }
        pbVar5 = pbVar4;
      }
    }
    if (param_1[8] != 0) {
      pbVar2 = pbVar5;
      if (iVar13 <= (int)(pbVar12 + 3)) {
        iVar13 = iVar13 * 2;
        pbVar2 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
        if (pbVar2 == (byte *)0x0) {
          puVar3 = (undefined4 *)__xmlGenericError();
          pcVar10 = (code *)*puVar3;
          puVar3 = (undefined4 *)__xmlGenericErrorContext();
          pbVar2 = pbVar5;
LAB_00049e48:
          (*pcVar10)(*puVar3,"xmlSaveUri: out of memory\n");
          (*xmlFree)(pbVar2);
          return (byte *)0x0;
        }
      }
      pbVar2[(int)pbVar12] = 0x23;
      pbVar12 = pbVar12 + 1;
      pbVar5 = pbVar2;
      for (pbVar2 = (byte *)param_1[8]; *pbVar2 != 0; pbVar2 = pbVar2 + 1) {
        pbVar11 = pbVar5;
        if (iVar13 <= (int)(pbVar12 + 3)) {
          iVar13 = iVar13 * 2;
          pbVar11 = (byte *)(*xmlRealloc)(pbVar5,iVar13 + 1);
          if (pbVar11 == (byte *)0x0) {
            puVar3 = (undefined4 *)__xmlGenericError();
            pcVar10 = (code *)*puVar3;
            puVar3 = (undefined4 *)__xmlGenericErrorContext();
            goto LAB_0004a644;
          }
        }
        bVar1 = *pbVar2;
        uVar9 = (uint)bVar1;
        if (uVar9 - 0x61 < 0x1a) {
LAB_0004a6b6:
          pbVar11[(int)pbVar12] = bVar1;
          pbVar12 = pbVar12 + 1;
        }
        else {
          uVar7 = uVar9 - 0x21 & 0xff;
          if (uVar7 < 0x1d) {
            if (-1 < (int)((0x17ffffe9U >> uVar7) << 0x1f)) goto LAB_0004a672;
            goto LAB_0004a6b6;
          }
          if (uVar9 == 0x7e) goto LAB_0004a6b6;
LAB_0004a672:
          if ((uVar9 - 0x3f < 0x1d) || ((uVar9 & 0xfd) == 0x5d)) goto LAB_0004a6b6;
          pbVar11[(int)pbVar12] = 0x25;
          if (uVar9 < 0xa0) {
            cVar8 = '0';
          }
          else {
            cVar8 = '7';
          }
          (pbVar12 + (int)pbVar11)[1] = cVar8 + (bVar1 >> 4);
          if ((uVar9 & 0xf) < 10) {
            cVar8 = '0';
          }
          else {
            cVar8 = '7';
          }
          pbVar11[(int)(pbVar12 + 2)] = cVar8 + (char)(uVar9 & 0xf);
          pbVar12 = pbVar12 + 3;
        }
        pbVar5 = pbVar11;
      }
    }
    pbVar2 = pbVar5;
    if ((iVar13 <= (int)pbVar12) &&
       (pbVar2 = (byte *)(*xmlRealloc)(pbVar5,iVar13 * 2 + 1), pbVar2 == (byte *)0x0)) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar10 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
LAB_0004a644:
      (*pcVar10)(*puVar3,"xmlSaveUri: out of memory\n");
      (*xmlFree)(pbVar5);
      return (byte *)0x0;
    }
    pbVar2[(int)pbVar12] = 0;
  }
  return pbVar2;
}
