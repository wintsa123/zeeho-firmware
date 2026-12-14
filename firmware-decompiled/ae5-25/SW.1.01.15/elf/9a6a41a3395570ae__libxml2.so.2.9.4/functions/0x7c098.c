// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0007bee8、xmlGetProp、FUN_0007b6e4、xmlGetNsProp，使用字符串 "urn:oasis:names:tc:entity:xmlns:xml:catalog"，并访问全局量 LAB_0007c160，根据条件分支处理。
// 名称：FUN_0007c098
// 地址：0x7c098
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007c098(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 local_2c;

  if (param_1 != 0) {
    do {
      while (((*(int *)(param_1 + 0x24) != 0 &&
              (iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 8), iVar1 != 0)) &&
             (iVar1 = xmlStrEqual(iVar1,"urn:oasis:names:tc:entity:xmlns:xml:catalog"), iVar1 != 0))
            ) {
        iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"group");
        local_2c = param_2;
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
                          if (iVar1 == 0) break;
                          iVar1 = FUN_0007bee8(param_1,3,"nextCatalog",0,"catalog",param_2,param_4);
                        }
                        else {
                          iVar1 = FUN_0007bee8(param_1,0xc,"delegateURI","uriStartString","catalog",
                                               param_2,param_4);
                        }
                      }
                      else {
                        iVar1 = FUN_0007bee8(param_1,0xb,"rewriteURI","uriStartString",
                                             "rewritePrefix",param_2,param_4);
                      }
                    }
                    else {
                      iVar1 = FUN_0007bee8(param_1,10,"uri","name","uri",param_2,param_4);
                    }
                  }
                  else {
                    iVar1 = FUN_0007bee8(param_1,9,"delegateSystem","systemIdStartString","catalog",
                                         param_2,param_4);
                  }
                }
                else {
                  iVar1 = FUN_0007bee8(param_1,8,"delegatePublic","publicIdStartString","catalog",
                                       param_2,param_4);
                }
              }
              else {
                iVar1 = FUN_0007bee8(param_1,7,"rewriteSystem","systemIdStartString","rewritePrefix"
                                     ,param_2,param_4);
              }
            }
            else {
              iVar1 = FUN_0007bee8(param_1,6,"system","systemId","uri",param_2,param_4);
            }
          }
          else {
            iVar1 = FUN_0007bee8(param_1,5,"public","publicId","uri",param_2,param_4);
          }
          if (iVar1 != 0) {
            iVar2 = 0;
            goto LAB_0007c160;
          }
          break;
        }
        iVar1 = xmlGetProp(param_1,"prefer");
        if (iVar1 == 0) {
          uVar6 = 0;
        }
        else {
          iVar2 = xmlStrEqual(iVar1,"system");
          if (iVar2 == 0) {
            iVar2 = xmlStrEqual(iVar1,"public");
            if (iVar2 == 0) {
              FUN_0007b6e4(param_3,param_1,0x674,"Invalid value for prefer: \'%s\'\n",iVar1,0,0);
            }
            else {
              local_2c = 1;
            }
          }
          else {
            local_2c = 2;
          }
          (*xmlFree)(iVar1);
          uVar6 = local_2c;
        }
        uVar3 = xmlGetProp(param_1,&DAT_000df924);
        iVar2 = xmlGetNsProp(param_1,"base","http://www.w3.org/XML/1998/namespace");
        iVar1 = FUN_0007be20(4,uVar3,iVar2,0,uVar6,param_4);
        (*xmlFree)(uVar3);
        if (iVar1 != 0) {
LAB_0007c160:
          if (param_3 != 0) {
            piVar4 = *(int **)(param_3 + 8);
            *(int *)(iVar1 + 4) = param_3;
            if (piVar4 == (int *)0x0) {
              *(int *)(param_3 + 8) = iVar1;
            }
            else {
              do {
                piVar5 = piVar4;
                piVar4 = (int *)*piVar5;
              } while (piVar4 != (int *)0x0);
              *piVar5 = iVar1;
            }
          }
          if (*(int *)(iVar1 + 0xc) == 4) {
            FUN_0007c098(*(undefined4 *)(param_1 + 0xc),local_2c,param_3,iVar1);
          }
        }
        if (iVar2 == 0) break;
        (*xmlFree)(iVar2);
        param_1 = *(int *)(param_1 + 0x18);
        if (param_1 == 0) {
          return;
        }
      }
      param_1 = *(int *)(param_1 + 0x18);
    } while (param_1 != 0);
  }
  return;
}
