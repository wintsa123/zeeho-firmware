// 功能：实现 xmlStringLenGetNodeList：查询、读取或获取所需数据；调用 xmlBufCreateSize、xmlBufSetAllocationScheme、xmlBufAdd、__xmlSimpleError、xmlStrndup，使用字符串 "invalid hexadecimal character value "，并访问全局量 LAB_0004bdb8，根据条件分支处理。
// 名称：xmlStringLenGetNodeList
// 地址：0x4bd70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlStringLenGetNodeList(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  int local_44;
  undefined1 auStack_34 [16];

  if ((param_2 == (byte *)0x0) || (iVar1 = xmlBufCreateSize(0), iVar1 == 0)) {
    return 0;
  }
  pbVar13 = param_2 + param_3;
  xmlBufSetAllocationScheme(iVar1,4);
  if (param_2 < pbVar13) {
    iVar12 = 0;
    local_44 = 0;
    pbVar14 = param_2;
LAB_0004bdb8:
    do {
      if (*param_2 == 0) break;
      if (*param_2 != 0x26) {
        param_2 = param_2 + 1;
        goto LAB_0004bdb4;
      }
      if ((param_2 != pbVar14) &&
         (iVar2 = xmlBufAdd(iVar1,pbVar14,(int)param_2 - (int)pbVar14), iVar2 != 0))
      goto LAB_0004bede;
      if (param_2 + 2 < pbVar13) {
        bVar10 = param_2[1];
        if (bVar10 == 0x23) {
          uVar11 = (uint)param_2[2];
          if (uVar11 == 0x78) {
            if (param_2 + 3 < pbVar13) {
              uVar11 = (uint)param_2[3];
              if (uVar11 == 0x3b) {
                param_2 = param_2 + 4;
                pbVar14 = param_2;
                goto LAB_0004bdb4;
              }
            }
            else {
              uVar11 = 0;
            }
            iVar2 = 0;
            pbVar14 = param_2 + 3;
            do {
              param_2 = pbVar14;
              if ((uVar11 - 0x30 & 0xff) < 10) {
                iVar2 = (uVar11 - 0x30) + iVar2 * 0x10;
              }
              else if ((uVar11 - 0x61 & 0xff) < 6) {
                iVar2 = (uVar11 - 0x61) + iVar2 * 0x10 + 10;
              }
              else {
                iVar2 = (uVar11 - 0x41) + iVar2 * 0x10 + 10;
                if (5 < (uVar11 - 0x41 & 0xff)) {
                  __xmlSimpleError(2,0x514,param_1,"invalid hexadecimal character value\n",0);
                  pbVar14 = param_2;
                  goto LAB_0004bdb4;
                }
              }
              pbVar14 = param_2 + 1;
              uVar11 = 0;
            } while ((pbVar13 <= pbVar14) || (uVar11 = (uint)*pbVar14, uVar11 != 0x3b));
            goto LAB_0004bf24;
          }
          if (param_2 + 1 < pbVar13) {
            if (uVar11 != 0x3b) goto LAB_0004bf00;
            param_2 = param_2 + 3;
            pbVar14 = param_2;
            goto LAB_0004bdb4;
          }
        }
        else if (param_2 + 1 < pbVar13) goto LAB_0004bdfc;
LAB_0004bfac:
        __xmlSimpleError(2,0x516,param_1,"unterminated entity reference %15s\n",param_2 + 1);
        goto LAB_0004bede;
      }
      if (pbVar13 <= param_2 + 1) goto LAB_0004bfac;
      bVar10 = param_2[1];
      if (bVar10 != 0x23) {
LAB_0004bdfc:
        pbVar3 = param_2 + 1;
        pbVar14 = pbVar3;
        while (bVar10 != 0 && bVar10 != 0x3b) {
          if (pbVar14 == pbVar13 + -1) goto LAB_0004bfac;
          pbVar14 = pbVar14 + 1;
          bVar10 = *pbVar14;
        }
        if ((pbVar13 <= pbVar14) || (bVar10 == 0)) goto LAB_0004bfac;
        if (pbVar14 != pbVar3) {
          iVar2 = xmlStrndup(pbVar3,(int)pbVar14 - (int)pbVar3);
          iVar4 = xmlGetDocEntity(param_1,iVar2);
          if ((iVar4 == 0) || (*(int *)(iVar4 + 0x30) != 6)) {
            iVar5 = xmlBufIsEmpty(iVar1);
            iVar6 = iVar12;
            if (iVar5 == 0) {
              iVar6 = xmlNewText();
              if (iVar6 != 0) {
                *(undefined4 *)(iVar6 + 0x20) = param_1;
                uVar7 = xmlBufDetach(iVar1);
                *(undefined4 *)(iVar6 + 0x28) = uVar7;
                if (iVar12 == 0) {
                  local_44 = iVar6;
                }
                else {
                  iVar6 = xmlAddNextSibling(iVar12);
                }
                goto LAB_0004be72;
              }
            }
            else {
LAB_0004be72:
              iVar12 = xmlNewReference(param_1,iVar2);
              if (iVar12 != 0) {
                if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) == 0)) {
                  iVar5 = xmlStringGetNodeList(param_1,*(undefined4 *)(iVar12 + 0x28));
                  *(undefined4 *)(iVar4 + 0x44) = 1;
                  *(int *)(iVar4 + 0xc) = iVar5;
                  if (iVar5 != 0) {
                    do {
                      iVar8 = iVar5;
                      *(int *)(iVar8 + 0x14) = iVar4;
                      iVar5 = *(int *)(iVar8 + 0x18);
                    } while (*(int *)(iVar8 + 0x18) != 0);
                    *(int *)(iVar4 + 0x10) = iVar8;
                  }
                }
                if (iVar6 == 0) {
                  local_44 = iVar12;
                }
                else {
                  iVar12 = xmlAddNextSibling(iVar6,iVar12);
                }
                goto LAB_0004bea0;
              }
            }
            if (iVar2 != 0) {
              (*xmlFree)(iVar2);
            }
            goto LAB_0004bede;
          }
          iVar4 = xmlBufCat(iVar1,*(undefined4 *)(iVar4 + 0x28));
          if (iVar4 != 0) goto LAB_0004bede;
LAB_0004bea0:
          (*xmlFree)(iVar2);
        }
        param_2 = pbVar14 + 1;
        pbVar14 = param_2;
        if (pbVar13 <= param_2) break;
        goto LAB_0004bdb8;
      }
      uVar11 = 0;
LAB_0004bf00:
      iVar2 = 0;
      pbVar14 = param_2 + 2;
      do {
        param_2 = pbVar14;
        uVar9 = uVar11 - 0x30;
        uVar11 = 0;
        iVar2 = iVar2 * 10 + uVar9;
        if (9 < (uVar9 & 0xff)) {
          __xmlSimpleError(2,0x515,param_1,"invalid decimal character value\n",0);
          pbVar14 = param_2;
          goto LAB_0004bdb4;
        }
        pbVar14 = param_2 + 1;
      } while ((pbVar13 <= pbVar14) || (uVar11 = (uint)*pbVar14, uVar11 != 0x3b));
LAB_0004bf24:
      param_2 = param_2 + 2;
      if (iVar2 != 0) {
        iVar2 = xmlCopyCharMultiByte(auStack_34);
        auStack_34[iVar2] = 0;
        iVar2 = xmlBufCat(iVar1,auStack_34);
        if (iVar2 != 0) goto LAB_0004bede;
      }
      pbVar14 = param_2;
LAB_0004bdb4:
    } while (param_2 < pbVar13);
    if ((pbVar14 != param_2) &&
       (iVar2 = xmlBufAdd(iVar1,pbVar14,(int)param_2 - (int)pbVar14), iVar2 != 0))
    goto LAB_0004bede;
    iVar2 = xmlBufIsEmpty(iVar1);
    if (iVar2 == 0) {
      iVar2 = xmlNewText();
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x20) = param_1;
        uVar7 = xmlBufDetach(iVar1);
        *(undefined4 *)(iVar2 + 0x28) = uVar7;
        if (iVar12 == 0) {
          local_44 = iVar2;
        }
        else {
          xmlAddNextSibling(iVar12,iVar2);
        }
      }
      goto LAB_0004bede;
    }
    if (local_44 != 0) goto LAB_0004bede;
  }
  else {
    iVar12 = xmlBufIsEmpty(iVar1);
    if (iVar12 == 0) {
      local_44 = xmlNewText();
      if (local_44 != 0) {
        *(undefined4 *)(local_44 + 0x20) = param_1;
        uVar7 = xmlBufDetach(iVar1);
        *(undefined4 *)(local_44 + 0x28) = uVar7;
      }
      goto LAB_0004bede;
    }
  }
  local_44 = xmlNewText("");
  if (local_44 != 0) {
    *(undefined4 *)(local_44 + 0x20) = param_1;
  }
LAB_0004bede:
  xmlBufFree(iVar1);
  return local_44;
}
