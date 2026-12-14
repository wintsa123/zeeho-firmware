// 功能：实现 htmlSetMetaEncoding：设置、写入或发送数据；调用 xmlStrcasecmp、snprintf、xmlUnlinkNode、xmlFreeNode、xmlStrcasestr，使用字符串 "html"，并访问全局量 DAT_000c724c，根据条件分支处理。
// 名称：htmlSetMetaEncoding
// 地址：0x6199c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 htmlSetMetaEncoding(int param_1,char *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char local_8c [99];
  undefined1 local_29;

  local_8c[0] = '\0';
  if ((param_1 == 0) || (iVar3 = xmlStrcasecmp(param_2,"html"), iVar3 == 0)) {
    return 0xffffffff;
  }
  if (param_2 != (char *)0x0) {
    snprintf(local_8c,100,"text/html; charset=%s",param_2);
    local_29 = 0;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  do {
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    if ((*(int *)(iVar3 + 4) == 1) && (*(int *)(iVar3 + 8) != 0)) {
      iVar4 = xmlStrcasecmp(*(int *)(iVar3 + 8),"html");
      if (iVar4 == 0) {
        iVar3 = *(int *)(iVar3 + 0xc);
        do {
          if (iVar3 == 0) {
            return 0xffffffff;
          }
          if ((*(int *)(iVar3 + 4) == 1) && (*(int *)(iVar3 + 8) != 0)) {
            iVar4 = xmlStrcasecmp(*(int *)(iVar3 + 8),&DAT_000c724c);
            if (iVar4 == 0) {
LAB_00061a2c:
              iVar5 = *(int *)(iVar3 + 0xc);
              iVar4 = iVar3;
              goto joined_r0x00061a30;
            }
            iVar4 = xmlStrcasecmp(*(undefined4 *)(iVar3 + 8),&DAT_000c961c);
            if (iVar4 == 0) {
              iVar4 = *(int *)(iVar3 + 0x14);
LAB_00061a54:
              do {
                if ((((*(int *)(iVar3 + 4) == 1) && (*(int *)(iVar3 + 8) != 0)) &&
                    (iVar5 = xmlStrcasecmp(*(int *)(iVar3 + 8),&DAT_000c961c), iVar5 == 0)) &&
                   (iVar5 = *(int *)(iVar3 + 0x2c), iVar5 != 0)) {
                  iVar9 = 0;
                  bVar2 = false;
                  do {
                    iVar7 = *(int *)(iVar5 + 0xc);
                    if (((iVar7 != 0) && (*(int *)(iVar7 + 4) == 3)) &&
                       (*(int *)(iVar7 + 0x18) == 0)) {
                      iVar8 = *(int *)(iVar7 + 0x28);
                      iVar7 = xmlStrcasecmp(*(undefined4 *)(iVar5 + 8),"http-equiv");
                      if ((iVar7 == 0) && (iVar7 = xmlStrcasecmp(iVar8,"Content-Type"), iVar7 == 0))
                      {
                        bVar2 = true;
                      }
                      else if (iVar8 != 0) {
                        iVar7 = xmlStrcasecmp(*(undefined4 *)(iVar5 + 8),"content");
                        if (iVar7 == 0) {
                          iVar9 = iVar8;
                        }
                      }
                      bVar1 = bVar2;
                      if (iVar9 == 0) {
                        bVar1 = false;
                      }
                      if (bVar1) goto LAB_00061ac6;
                    }
                    iVar5 = *(int *)(iVar5 + 0x18);
                  } while (iVar5 != 0);
                  if (iVar9 == 0) {
                    bVar2 = false;
                  }
                  if (bVar2) {
LAB_00061ac6:
                    if (param_2 == (char *)0x0) {
                      xmlUnlinkNode(iVar3);
                      xmlFreeNode(iVar3);
                      return 0;
                    }
                    iVar4 = xmlStrcasestr(iVar9,param_2);
                    if (iVar4 == 0) {
                      xmlSetProp(iVar3,"content",local_8c);
                      return 0;
                    }
                    return 0;
                  }
                  iVar5 = *(int *)(iVar3 + 0x18);
                }
                else {
                  iVar5 = *(int *)(iVar3 + 0x18);
                }
joined_r0x00061a30:
                iVar3 = iVar5;
                if (iVar3 == 0) {
                  if (param_2 == (char *)0x0 || iVar4 == 0) {
                    return 0;
                  }
                  uVar6 = xmlNewDocNode(param_1,0,&DAT_000c961c);
                  if (*(int *)(iVar4 + 0xc) == 0) {
                    xmlAddChild(iVar4,uVar6);
                  }
                  else {
                    xmlAddPrevSibling(*(int *)(iVar4 + 0xc),uVar6);
                  }
                  xmlNewProp(uVar6,"http-equiv","Content-Type");
                  xmlNewProp(uVar6,"content",local_8c);
                  return 0;
                }
              } while( true );
            }
          }
          iVar3 = *(int *)(iVar3 + 0x18);
        } while( true );
      }
      iVar4 = xmlStrcasecmp(*(undefined4 *)(iVar3 + 8),&DAT_000c724c);
      if (iVar4 == 0) goto LAB_00061a2c;
      iVar4 = xmlStrcasecmp(*(undefined4 *)(iVar3 + 8),&DAT_000c961c);
      if (iVar4 == 0) {
        iVar4 = 0;
        goto LAB_00061a54;
      }
    }
    iVar3 = *(int *)(iVar3 + 0x18);
  } while( true );
}
