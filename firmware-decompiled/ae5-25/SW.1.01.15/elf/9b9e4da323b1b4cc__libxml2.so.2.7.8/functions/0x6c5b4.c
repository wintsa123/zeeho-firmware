// 功能：实现 xmlACatalogAdd：设置、写入或发送数据；调用 xmlStrEqual、FUN_0006aca4、xmlHashCreate、xmlHashAddEntry、FUN_0006b7b8，使用字符串 "SYSTEM"，并访问全局量 DAT_000b2998，根据条件分支处理。
// 名称：xmlACatalogAdd
// 地址：0x6c5b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlACatalogAdd(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;

  if (param_1 != (int *)0x0) {
    if (*param_1 != 1) {
      iVar7 = xmlStrEqual(param_2,"SYSTEM",param_3,*param_1,param_1,param_2,param_3);
      if (iVar7 == 0) {
        iVar7 = xmlStrEqual(param_2,"PUBLIC");
        if (iVar7 == 0) {
          iVar7 = xmlStrEqual(param_2,"DELEGATE");
          if (iVar7 == 0) {
            iVar7 = xmlStrEqual(param_2,"ENTITY");
            if (iVar7 == 0) {
              iVar7 = xmlStrEqual(param_2,"DOCTYPE");
              if (iVar7 == 0) {
                iVar7 = xmlStrEqual(param_2,"LINKTYPE");
                if (iVar7 == 0) {
                  iVar7 = xmlStrEqual(param_2,"NOTATION");
                  if (iVar7 == 0) {
                    iVar7 = xmlStrEqual(param_2,"SGMLDECL");
                    if (iVar7 == 0) {
                      iVar7 = xmlStrEqual(param_2,"DOCUMENT");
                      if (iVar7 == 0) {
                        iVar7 = xmlStrEqual(param_2,"CATALOG");
                        if (iVar7 == 0) {
                          iVar7 = xmlStrEqual(param_2,&DAT_000b2998);
                          if (iVar7 == 0) {
                            return 0xffffffff;
                          }
                          uVar4 = 0x15;
                        }
                        else {
                          uVar4 = 0x16;
                        }
                      }
                      else {
                        uVar4 = 0x17;
                      }
                    }
                    else {
                      uVar4 = 0x18;
                    }
                  }
                  else {
                    uVar4 = 0x13;
                  }
                }
                else {
                  uVar4 = 0x12;
                }
              }
              else {
                uVar4 = 0x11;
              }
            }
            else {
              uVar4 = 0xf;
            }
          }
          else {
            uVar4 = 0x14;
          }
        }
        else {
          uVar4 = 0xe;
        }
      }
      else {
        uVar4 = 0xd;
      }
      uVar4 = FUN_0006aca4(uVar4,param_3,param_4,0,0,0);
      if (param_1[0xd] == 0) {
        iVar7 = xmlHashCreate(10);
        param_1[0xd] = iVar7;
      }
      uVar4 = xmlHashAddEntry(param_1[0xd],param_3,uVar4);
      return uVar4;
    }
    iVar7 = param_1[0xf];
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0xc) - 1U < 2)) {
      if (*(int *)(iVar7 + 8) == 0) {
        FUN_0006b7b8(iVar7);
      }
      iVar8 = *(int *)(iVar7 + 8);
      iVar1 = xmlStrEqual(param_2,"system");
      if (iVar1 == 0) {
        iVar1 = xmlStrEqual(param_2,"public");
        if (iVar1 == 0) {
          iVar1 = xmlStrEqual(param_2,"rewriteSystem");
          if (iVar1 == 0) {
            iVar1 = xmlStrEqual(param_2,"delegatePublic");
            if (iVar1 == 0) {
              iVar1 = xmlStrEqual(param_2,"delegateSystem");
              if (iVar1 == 0) {
                iVar1 = xmlStrEqual(param_2,"uri");
                if (iVar1 == 0) {
                  iVar1 = xmlStrEqual(param_2,"rewriteURI");
                  if (iVar1 == 0) {
                    iVar1 = xmlStrEqual(param_2,"delegateURI");
                    if (iVar1 == 0) {
                      iVar1 = xmlStrEqual(param_2,"nextCatalog");
                      if (iVar1 == 0) {
                        iVar1 = xmlStrEqual(param_2,"catalog");
                        if (iVar1 == 0) {
                          if (DAT_000d7244 == 0) {
                            return 0xffffffff;
                          }
                          puVar2 = (undefined4 *)__xmlGenericError();
                          pcVar6 = (code *)*puVar2;
                          puVar2 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar6)(*puVar2,"Failed to add unknown element %s to catalog\n",param_2)
                          ;
                          return 0xffffffff;
                        }
                        iVar1 = 1;
                      }
                      else {
                        iVar1 = 3;
                      }
                    }
                    else {
                      iVar1 = 0xc;
                    }
                  }
                  else {
                    iVar1 = 0xb;
                  }
                }
                else {
                  iVar1 = 10;
                }
              }
              else {
                iVar1 = 9;
              }
            }
            else {
              iVar1 = 8;
            }
          }
          else {
            iVar1 = 7;
          }
        }
        else {
          iVar1 = 5;
        }
      }
      else {
        iVar1 = 6;
      }
      puVar2 = *(undefined4 **)(iVar7 + 8);
      if (puVar2 != (undefined4 *)0x0) {
        while( true ) {
          if (((param_3 != 0) && (puVar2[3] == iVar1)) &&
             (iVar5 = xmlStrEqual(param_3,puVar2[4]), iVar5 != 0)) {
            if (DAT_000d7244 != 0) {
              puVar3 = (undefined4 *)__xmlGenericError();
              pcVar6 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar6)(*puVar3,"Updating element %s to catalog\n",param_2);
            }
            if (puVar2[5] != 0) {
              (*xmlFree)();
            }
            if (puVar2[6] != 0) {
              (*xmlFree)();
            }
            uVar4 = xmlStrdup(param_4);
            puVar2[5] = uVar4;
            uVar4 = xmlStrdup(param_4);
            puVar2[6] = uVar4;
            return 0;
          }
          if ((undefined4 *)*puVar2 == (undefined4 *)0x0) break;
          puVar2 = (undefined4 *)*puVar2;
        }
      }
      if (DAT_000d7244 != 0) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar6 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar6)(*puVar3,"Adding element %s to catalog\n",param_2);
      }
      if (puVar2 == (undefined4 *)0x0) {
        uVar4 = FUN_0006aca4(iVar1,param_3,param_4,0,*(undefined4 *)(iVar7 + 0x1c),0);
        *(undefined4 *)(iVar7 + 8) = uVar4;
      }
      else {
        uVar4 = FUN_0006aca4(iVar1,param_3,param_4,0,*(undefined4 *)(iVar7 + 0x1c),0);
        *puVar2 = uVar4;
      }
      if (iVar8 == 0) {
        *(undefined4 *)(iVar7 + 0xc) = 1;
        iVar1 = xmlHashLookup(DAT_000d7250,*(undefined4 *)(iVar7 + 0x18));
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar7 + 8);
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}
