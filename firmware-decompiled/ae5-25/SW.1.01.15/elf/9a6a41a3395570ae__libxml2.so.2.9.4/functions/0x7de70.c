// 功能：实现 xmlACatalogAdd：设置、写入或发送数据；调用 xmlStrEqual、FUN_0007be20、xmlHashCreate、xmlHashAddEntry、FUN_0007ced0，使用字符串 "SYSTEM"，并访问全局量 DAT_000d1454，根据条件分支处理。
// 名称：xmlACatalogAdd
// 地址：0x7de70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlACatalogAdd(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;

  if (param_1 != (int *)0x0) {
    if (*param_1 != 1) {
      iVar1 = xmlStrEqual(param_2,"SYSTEM");
      if (iVar1 == 0) {
        iVar1 = xmlStrEqual(param_2,"PUBLIC");
        if (iVar1 == 0) {
          iVar1 = xmlStrEqual(param_2,"DELEGATE");
          if (iVar1 == 0) {
            iVar1 = xmlStrEqual(param_2,"ENTITY");
            if (iVar1 == 0) {
              iVar1 = xmlStrEqual(param_2,"DOCTYPE");
              if (iVar1 == 0) {
                iVar1 = xmlStrEqual(param_2,"LINKTYPE");
                if (iVar1 == 0) {
                  iVar1 = xmlStrEqual(param_2,"NOTATION");
                  if (iVar1 == 0) {
                    iVar1 = xmlStrEqual(param_2,"SGMLDECL");
                    if (iVar1 == 0) {
                      iVar1 = xmlStrEqual(param_2,"DOCUMENT");
                      if (iVar1 == 0) {
                        iVar1 = xmlStrEqual(param_2,"CATALOG");
                        if (iVar1 == 0) {
                          iVar1 = xmlStrEqual(param_2,&DAT_000d1454);
                          if (iVar1 == 0) {
                            return 0xffffffff;
                          }
                          uVar2 = 0x15;
                        }
                        else {
                          uVar2 = 0x16;
                        }
                      }
                      else {
                        uVar2 = 0x17;
                      }
                    }
                    else {
                      uVar2 = 0x18;
                    }
                  }
                  else {
                    uVar2 = 0x13;
                  }
                }
                else {
                  uVar2 = 0x12;
                }
              }
              else {
                uVar2 = 0x11;
              }
            }
            else {
              uVar2 = 0xf;
            }
          }
          else {
            uVar2 = 0x14;
          }
        }
        else {
          uVar2 = 0xe;
        }
      }
      else {
        uVar2 = 0xd;
      }
      uVar2 = FUN_0007be20(uVar2,param_3,param_4,0,0,0);
      if (param_1[0xd] == 0) {
        iVar1 = xmlHashCreate(10);
        param_1[0xd] = iVar1;
        uVar2 = xmlHashAddEntry(iVar1,param_3,uVar2);
        return uVar2;
      }
      uVar2 = xmlHashAddEntry(param_1[0xd],param_3);
      return uVar2;
    }
    iVar1 = param_1[0xf];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) - 1U < 2)) {
      iVar6 = *(int *)(iVar1 + 8);
      if (iVar6 == 0) {
        FUN_0007ced0(iVar1);
        iVar6 = *(int *)(iVar1 + 8);
      }
      iVar8 = 6;
      iVar3 = xmlStrEqual(param_2,"system");
      if (iVar3 == 0) {
        iVar8 = 5;
        iVar3 = xmlStrEqual(param_2,"public");
        if (iVar3 == 0) {
          iVar8 = 7;
          iVar3 = xmlStrEqual(param_2,"rewriteSystem");
          if (iVar3 == 0) {
            iVar8 = 8;
            iVar3 = xmlStrEqual(param_2,"delegatePublic");
            if (iVar3 == 0) {
              iVar8 = 9;
              iVar3 = xmlStrEqual(param_2,"delegateSystem");
              if (iVar3 == 0) {
                iVar8 = 10;
                iVar3 = xmlStrEqual(param_2,"uri");
                if (iVar3 == 0) {
                  iVar8 = 0xb;
                  iVar3 = xmlStrEqual(param_2,"rewriteURI");
                  if (iVar3 == 0) {
                    iVar8 = 0xc;
                    iVar3 = xmlStrEqual(param_2,"delegateURI");
                    if (iVar3 == 0) {
                      iVar3 = xmlStrEqual(param_2,"nextCatalog");
                      if (iVar3 == 0) {
                        iVar3 = xmlStrEqual(param_2,"catalog");
                        if (iVar3 == 0) {
                          if (DAT_000f72dc == 0) {
                            return 0xffffffff;
                          }
                          puVar4 = (undefined4 *)__xmlGenericError();
                          pcVar7 = (code *)*puVar4;
                          puVar4 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar7)(*puVar4,"Failed to add unknown element %s to catalog\n",param_2)
                          ;
                          return 0xffffffff;
                        }
                        iVar8 = 1;
                      }
                      else {
                        iVar8 = 3;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar4 = *(undefined4 **)(iVar1 + 8);
      if (*(undefined4 **)(iVar1 + 8) == (undefined4 *)0x0) {
        if (DAT_000f72dc != 0) {
          puVar4 = (undefined4 *)__xmlGenericError();
          pcVar7 = (code *)*puVar4;
          puVar4 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar7)(*puVar4,"Adding element %s to catalog\n",param_2);
        }
        uVar2 = FUN_0007be20(iVar8,param_3,param_4,0,*(undefined4 *)(iVar1 + 0x1c),0);
        *(undefined4 *)(iVar1 + 8) = uVar2;
      }
      else {
        while( true ) {
          if (((param_3 != 0) && (puVar4[3] == iVar8)) &&
             (iVar3 = xmlStrEqual(param_3,puVar4[4]), iVar3 != 0)) {
            if (DAT_000f72dc != 0) {
              puVar5 = (undefined4 *)__xmlGenericError();
              pcVar7 = (code *)*puVar5;
              puVar5 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar7)(*puVar5,"Updating element %s to catalog\n",param_2);
            }
            if (puVar4[5] != 0) {
              (*xmlFree)();
            }
            if (puVar4[6] != 0) {
              (*xmlFree)();
            }
            uVar2 = xmlStrdup(param_4);
            puVar4[5] = uVar2;
            uVar2 = xmlStrdup(param_4);
            puVar4[6] = uVar2;
            return 0;
          }
          if ((undefined4 *)*puVar4 == (undefined4 *)0x0) break;
          puVar4 = (undefined4 *)*puVar4;
        }
        if (DAT_000f72dc != 0) {
          puVar5 = (undefined4 *)__xmlGenericError();
          pcVar7 = (code *)*puVar5;
          puVar5 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar7)(*puVar5,"Adding element %s to catalog\n",param_2);
        }
        uVar2 = FUN_0007be20(iVar8,param_3,param_4,0,*(undefined4 *)(iVar1 + 0x1c),0);
        *puVar4 = uVar2;
      }
      if (iVar6 == 0) {
        *(undefined4 *)(iVar1 + 0xc) = 1;
        iVar6 = xmlHashLookup(DAT_000f72ec,*(undefined4 *)(iVar1 + 0x18));
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar1 + 8);
          return 0;
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}
