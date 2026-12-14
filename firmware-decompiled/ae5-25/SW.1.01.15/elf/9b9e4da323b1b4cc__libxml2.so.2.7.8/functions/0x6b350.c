// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0006b1e8、xmlGetProp、FUN_0006a504、xmlGetNsProp，使用字符串 "urn:oasis:names:tc:entity:xmlns:xml:catalog"，并访问全局量 LAB_0006b48a，根据条件分支处理。
// 名称：FUN_0006b350
// 地址：0x6b350
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006b350(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;

  do {
    if (param_1 == 0) {
      return;
    }
    if (((*(int *)(param_1 + 0x24) != 0) &&
        (iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 8), iVar1 != 0)) &&
       (iVar1 = xmlStrEqual(iVar1,"urn:oasis:names:tc:entity:xmlns:xml:catalog"), iVar1 != 0)) {
      iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"group");
      uVar8 = param_2;
      if (iVar1 == 0) {
        iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"public");
        if (iVar1 == 0) {
          iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"system");
          if (iVar1 == 0) {
            iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"rewriteSystem");
            if (iVar1 == 0) {
              iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"delegatePublic");
              if (iVar1 == 0) {
                iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"delegateSystem");
                if (iVar1 == 0) {
                  iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"uri");
                  if (iVar1 == 0) {
                    iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"rewriteURI");
                    if (iVar1 == 0) {
                      iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"delegateURI");
                      if (iVar1 == 0) {
                        iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"nextCatalog");
                        if (iVar1 == 0) goto LAB_0006b48a;
                        pcVar4 = "nextCatalog";
                        uVar9 = 3;
                        pcVar10 = "catalog";
                        pcVar7 = (char *)0x0;
                      }
                      else {
                        pcVar4 = "delegateURI";
                        uVar9 = 0xc;
                        pcVar10 = "catalog";
                        pcVar7 = "uriStartString";
                      }
                    }
                    else {
                      pcVar4 = "rewriteURI";
                      uVar9 = 0xb;
                      pcVar10 = "rewritePrefix";
                      pcVar7 = "uriStartString";
                    }
                  }
                  else {
                    pcVar4 = "uri";
                    uVar9 = 10;
                    pcVar7 = "name";
                    pcVar10 = "uri";
                  }
                }
                else {
                  uVar9 = 9;
                  pcVar10 = "catalog";
                  pcVar4 = "delegateSystem";
                  pcVar7 = "systemIdStartString";
                }
              }
              else {
                pcVar4 = "delegatePublic";
                uVar9 = 8;
                pcVar10 = "catalog";
                pcVar7 = "publicIdStartString";
              }
            }
            else {
              pcVar4 = "rewriteSystem";
              uVar9 = 7;
              pcVar10 = "rewritePrefix";
              pcVar7 = "systemIdStartString";
            }
          }
          else {
            pcVar4 = "system";
            uVar9 = 6;
            pcVar10 = "uri";
            pcVar7 = "systemId";
          }
        }
        else {
          pcVar4 = "public";
          uVar9 = 5;
          pcVar10 = "uri";
          pcVar7 = "publicId";
        }
        iVar1 = FUN_0006b1e8(param_1,uVar9,pcVar4,pcVar7,pcVar10,param_2,param_4);
        if (iVar1 != 0) {
          iVar2 = 0;
          goto LAB_0006b5b4;
        }
      }
      else {
        iVar1 = xmlGetProp(param_1,"prefer");
        if (iVar1 == 0) {
          uVar9 = 0;
        }
        else {
          iVar2 = xmlStrEqual(iVar1,"system");
          if (iVar2 == 0) {
            iVar2 = xmlStrEqual(iVar1,"public");
            if (iVar2 == 0) {
              FUN_0006a504(param_3,param_1,0x674,"Invalid value for prefer: \'%s\'\n",iVar1,0,0);
              uVar9 = param_2;
            }
            else {
              uVar9 = 1;
            }
          }
          else {
            uVar9 = 2;
          }
          (*xmlFree)(iVar1);
          uVar8 = uVar9;
        }
        uVar3 = xmlGetProp(param_1,&DAT_000c01d0);
        iVar2 = xmlGetNsProp(param_1,"base","http://www.w3.org/XML/1998/namespace");
        iVar1 = FUN_0006aca4(4,uVar3,iVar2,0,uVar9,param_4);
        (*xmlFree)(uVar3);
        if (iVar1 != 0) {
LAB_0006b5b4:
          if (param_3 != 0) {
            piVar5 = *(int **)(param_3 + 8);
            *(int *)(iVar1 + 4) = param_3;
            if (piVar5 == (int *)0x0) {
              *(int *)(param_3 + 8) = iVar1;
            }
            else {
              do {
                piVar6 = piVar5;
                piVar5 = (int *)*piVar6;
              } while (piVar5 != (int *)0x0);
              *piVar6 = iVar1;
            }
          }
          if (*(int *)(iVar1 + 0xc) == 4) {
            FUN_0006b350(*(undefined4 *)(param_1 + 0xc),uVar8,param_3);
          }
        }
        if (iVar2 != 0) {
          (*xmlFree)(iVar2);
        }
      }
    }
LAB_0006b48a:
    param_1 = *(int *)(param_1 + 0x18);
  } while( true );
}
