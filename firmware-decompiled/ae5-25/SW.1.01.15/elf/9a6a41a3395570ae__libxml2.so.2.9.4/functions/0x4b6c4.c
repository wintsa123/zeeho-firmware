// 功能：实现 xmlStringGetNodeList：查询、读取或获取所需数据；调用 xmlBufCreateSize、xmlBufSetAllocationScheme、xmlBufAdd、__xmlSimpleError、xmlStrndup，使用字符串 "unterminated entity reference %15s "，并访问全局量 LAB_0004b714，根据条件分支处理。
// 名称：xmlStringGetNodeList
// 地址：0x4b6c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlStringGetNodeList(undefined4 param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined1 auStack_34 [16];

  if ((param_2 == (byte *)0x0) || (iVar1 = xmlBufCreateSize(0), iVar1 == 0)) {
    return 0;
  }
  xmlBufSetAllocationScheme(iVar1,4);
  bVar7 = *param_2;
  if (bVar7 != 0) {
    iVar11 = 0;
    iVar12 = 0;
    pbVar10 = param_2;
LAB_0004b714:
    if (bVar7 == 0x26) {
      if (pbVar10 != param_2) {
        iVar2 = xmlBufAdd(iVar1,pbVar10,(int)param_2 - (int)pbVar10);
        if (iVar2 != 0) goto LAB_0004b7f2;
      }
      bVar7 = param_2[1];
      if (bVar7 != 0x23) {
        param_2 = param_2 + 1;
        pbVar10 = param_2;
        if (bVar7 == 0x3b || bVar7 == 0) {
          if (bVar7 == 0) goto LAB_0004b986;
        }
        else {
          do {
            pbVar10 = pbVar10 + 1;
            bVar7 = *pbVar10;
          } while (bVar7 != 0 && bVar7 != 0x3b);
          if (bVar7 == 0) {
LAB_0004b986:
            __xmlSimpleError(2,0x516,param_1,"unterminated entity reference %15s\n",param_2);
            goto LAB_0004b7f2;
          }
          if (param_2 != pbVar10) {
            iVar2 = xmlStrndup(param_2,(int)pbVar10 - (int)param_2);
            iVar3 = xmlGetDocEntity(param_1,iVar2);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0x30) != 6)) {
              iVar4 = xmlBufIsEmpty(iVar1);
              iVar5 = iVar11;
              if (iVar4 == 0) {
                iVar5 = xmlNewText();
                if (iVar5 != 0) {
                  *(undefined4 *)(iVar5 + 0x20) = param_1;
                }
                uVar6 = xmlBufDetach(iVar1);
                *(undefined4 *)(iVar5 + 0x28) = uVar6;
                if (iVar11 == 0) {
                  iVar12 = iVar5;
                }
                else {
                  iVar5 = xmlAddNextSibling(iVar11);
                }
              }
              iVar11 = xmlNewReference(param_1,iVar2);
              if (iVar11 == 0) {
                if (iVar2 != 0) {
                  (*xmlFree)(iVar2);
                }
                goto LAB_0004b7f2;
              }
              if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 0)) {
                uVar6 = *(undefined4 *)(iVar11 + 0x28);
                *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
                iVar4 = xmlStringGetNodeList(param_1,uVar6);
                *(undefined4 *)(iVar3 + 0x44) = 1;
                *(int *)(iVar3 + 0xc) = iVar4;
                for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
                  *(int *)(iVar4 + 0x14) = iVar3;
                }
              }
              if (iVar5 == 0) {
                iVar12 = iVar11;
              }
              else {
                iVar11 = xmlAddNextSibling(iVar5,iVar11);
              }
            }
            else {
              iVar3 = xmlBufCat(iVar1,*(undefined4 *)(iVar3 + 0x28));
              if (iVar3 != 0) goto LAB_0004b7f2;
            }
            (*xmlFree)(iVar2);
          }
        }
        bVar7 = pbVar10[1];
        pbVar10 = pbVar10 + 1;
        param_2 = pbVar10;
        goto joined_r0x0004b7ca;
      }
      uVar8 = (uint)param_2[2];
      if (uVar8 != 0x78) {
        pbVar9 = param_2 + 2;
        if (uVar8 == 0x3b) {
          pbVar9 = param_2 + 3;
          pbVar10 = pbVar9;
        }
        else {
          uVar8 = uVar8 - 0x30;
          if ((uVar8 & 0xff) < 10) {
            iVar2 = 0;
            pbVar10 = pbVar9;
            do {
              pbVar9 = pbVar10 + 1;
              iVar2 = iVar2 * 10 + uVar8;
              uVar8 = *pbVar9 - 0x30;
              if (*pbVar9 == 0x3b) goto LAB_0004b83c;
              pbVar10 = pbVar9;
            } while ((uVar8 & 0xff) < 10);
          }
          __xmlSimpleError(2,0x515,param_1,"invalid decimal character value\n",0);
          pbVar10 = pbVar9;
        }
        goto LAB_0004b70e;
      }
      uVar8 = (uint)param_2[3];
      if (uVar8 == 0x3b) {
        pbVar9 = param_2 + 4;
        pbVar10 = pbVar9;
      }
      else {
        iVar2 = 0;
        pbVar9 = param_2 + 3;
        while( true ) {
          if ((uVar8 - 0x30 & 0xff) < 10) {
            iVar2 = (uVar8 - 0x30) + iVar2 * 0x10;
          }
          else if ((uVar8 - 0x61 & 0xff) < 6) {
            iVar2 = (uVar8 - 0x61) + iVar2 * 0x10 + 10;
          }
          else {
            iVar2 = (uVar8 - 0x41) + iVar2 * 0x10 + 10;
            if (5 < (uVar8 - 0x41 & 0xff)) {
              __xmlSimpleError(2,0x514,param_1,"invalid hexadecimal character value\n",0);
              pbVar10 = pbVar9;
              goto LAB_0004b70e;
            }
          }
          uVar8 = (uint)pbVar9[1];
          pbVar10 = pbVar9;
          if (uVar8 == 0x3b) break;
          pbVar9 = pbVar9 + 1;
        }
LAB_0004b83c:
        pbVar9 = pbVar10 + 2;
        if (iVar2 != 0) {
          iVar2 = xmlCopyCharMultiByte(auStack_34);
          auStack_34[iVar2] = 0;
          iVar2 = xmlBufCat(iVar1,auStack_34);
          if (iVar2 != 0) goto LAB_0004b7f2;
        }
        pbVar10 = pbVar9;
      }
    }
    else {
      pbVar9 = param_2 + 1;
    }
LAB_0004b70e:
    bVar7 = *pbVar9;
    param_2 = pbVar9;
joined_r0x0004b7ca:
    if (bVar7 == 0) goto LAB_0004b7cc;
    goto LAB_0004b714;
  }
  iVar2 = 0;
  iVar11 = 0;
  iVar12 = 0;
LAB_0004b97c:
  xmlBufAdd(iVar1,param_2,iVar2);
  iVar3 = iVar12;
LAB_0004b7e6:
  iVar2 = xmlBufIsEmpty(iVar1);
  iVar12 = iVar3;
  if (iVar2 == 0) {
    iVar12 = xmlNewText();
    if (iVar12 != 0) {
      *(undefined4 *)(iVar12 + 0x20) = param_1;
    }
    uVar6 = xmlBufDetach(iVar1);
    *(undefined4 *)(iVar12 + 0x28) = uVar6;
    if (iVar11 != 0) {
      xmlAddNextSibling(iVar11,iVar12);
      iVar12 = iVar3;
    }
  }
LAB_0004b7f2:
  xmlBufFree(iVar1);
  return iVar12;
LAB_0004b7cc:
  iVar2 = (int)param_2 - (int)pbVar10;
  bVar13 = pbVar10 == param_2;
  param_2 = pbVar10;
  iVar3 = iVar12;
  if (bVar13 && iVar12 != 0) goto LAB_0004b7e6;
  goto LAB_0004b97c;
}
