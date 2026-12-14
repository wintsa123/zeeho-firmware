// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abf44、xmlStrEqual、xmlGetProp、FUN_000ad558、xmlValidateNCName，使用字符串 "grammar has no children "，并访问全局量 LAB_000b46b2，根据条件分支处理。
// 名称：FUN_000b4688
// 地址：0xb4688
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4688(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_2 == 0) {
    uVar7 = 0xffffffff;
    FUN_000abf44(param_1,0,0x40d,"grammar has no children\n",0,0);
  }
  else {
    uVar7 = 0;
    do {
      if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) {
LAB_000b46b2:
        uVar7 = 0xffffffff;
        FUN_000abf44(param_1,param_2,0x40c,"grammar has unexpected child %s\n",
                     *(undefined4 *)(param_2 + 8),0);
        goto LAB_000b46cc;
      }
      iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"start");
      if ((iVar1 == 0) ||
         (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)) {
        if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b46b2;
        iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"define");
        if ((iVar1 != 0) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar1 != 0)) {
          iVar1 = xmlGetProp(param_2,"name");
          if (iVar1 == 0) {
            FUN_000abf44(param_1,param_2,0x3f6,"define has no name\n",0,0);
          }
          else {
            FUN_000ad558();
            iVar2 = xmlValidateNCName(iVar1,0);
            if (iVar2 != 0) {
              FUN_000abf44(param_1,param_2,0x419,"define name \'%s\' is not an NCName\n",iVar1,0);
            }
            puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
            if (puVar3 == (undefined4 *)0x0) {
              uVar7 = 0xffffffff;
              (*xmlFree)(iVar1);
            }
            else {
              iVar2 = *(int *)(param_2 + 0xc);
              puVar3[2] = iVar1;
              *puVar3 = 10;
              if (iVar2 == 0) {
                FUN_000abf44(param_1,param_2,0x3f4,"define has no children\n",0,0);
              }
              else {
                uVar5 = *(undefined4 *)(param_1 + 0x2c);
                *(int *)(param_1 + 0x2c) = iVar1;
                uVar4 = FUN_000b448c(param_1,iVar2,0);
                puVar3[6] = uVar4;
                *(undefined4 *)(param_1 + 0x2c) = uVar5;
              }
              iVar6 = *(int *)(param_1 + 0x18);
              iVar2 = *(int *)(iVar6 + 0x18);
              if (iVar2 == 0) {
                uVar4 = xmlHashCreate(10);
                iVar2 = *(int *)(param_1 + 0x18);
                *(undefined4 *)(iVar6 + 0x18) = uVar4;
                iVar2 = *(int *)(iVar2 + 0x18);
                if (iVar2 == 0) {
                  uVar7 = 0xffffffff;
                  FUN_000abf44(param_1,param_2,0x3f3,"Could not create definition hash\n",0,0);
                  goto LAB_000b46cc;
                }
              }
              iVar2 = xmlHashAddEntry(iVar2,iVar1,puVar3);
              if (iVar2 < 0) {
                iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18),iVar1);
                if (iVar2 == 0) {
                  uVar7 = 0xffffffff;
                  FUN_000abf44(param_1,param_2,0x3f3,"Internal error on define aggregation of %s\n",
                               iVar1,0);
                }
                else {
                  do {
                    iVar1 = iVar2;
                    iVar2 = *(int *)(iVar1 + 0x2c);
                  } while (iVar2 != 0);
                  *(undefined4 **)(iVar1 + 0x2c) = puVar3;
                }
              }
            }
          }
          goto LAB_000b46cc;
        }
        if ((((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) ||
            (iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"include"), iVar1 == 0)) ||
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar1 == 0))
        goto LAB_000b46b2;
        if (*(int *)(param_2 + 0x34) == 0) {
          uVar7 = 0xffffffff;
          FUN_000abf44(param_1,param_2,0x412,"Include node has no data\n",0,0);
        }
        else {
          iVar1 = xmlDocGetRootElement(*(undefined4 *)(*(int *)(param_2 + 0x34) + 8));
          if (iVar1 == 0) {
            uVar7 = 0xffffffff;
            FUN_000abf44(param_1,param_2,0x3fe,"Include document is empty\n",0,0);
          }
          else {
            iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"grammar");
            if (iVar2 == 0) {
              uVar7 = 0xffffffff;
              FUN_000abf44(param_1,param_2,0x40e,"Include document root is not a grammar\n",0,0);
            }
            else {
              if (*(int *)(iVar1 + 0xc) != 0) {
                iVar2 = FUN_000b4688(param_1);
                iVar1 = *(int *)(param_2 + 0xc);
                if (iVar2 == 0) goto LAB_000b4854;
                if (iVar1 != 0) {
                  FUN_000b4688(param_1);
                }
                goto LAB_000b47ac;
              }
              iVar1 = *(int *)(param_2 + 0xc);
LAB_000b4854:
              if (iVar1 != 0) {
                iVar1 = FUN_000b4688(param_1);
                goto joined_r0x000b47aa;
              }
            }
          }
        }
      }
      else {
        if (*(int *)(param_2 + 0xc) == 0) {
          FUN_000abf44(param_1,param_2,0x452,"start has no children\n",0,0);
          goto LAB_000b46cc;
        }
        iVar1 = FUN_000b4554(param_1);
joined_r0x000b47aa:
        if (iVar1 != 0) {
LAB_000b47ac:
          uVar7 = 0xffffffff;
        }
      }
LAB_000b46cc:
      param_2 = *(int *)(param_2 + 0x18);
    } while (param_2 != 0);
  }
  return uVar7;
}
