// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_000ac318、xmlNodeGetContent、FUN_000ad558、xmlValidateNCName，使用字符串 "nothing"，并访问全局量 LAB_000b0600，根据条件分支处理。
// 名称：FUN_000b05e8
// 地址：0xb05e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_000b05e8(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;

  if (param_2 == 0) {
    pcVar4 = "nothing";
    goto LAB_000b0600;
  }
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
    iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"name");
    if ((iVar1 == 0) ||
       (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)) {
      if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
        iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"anyName");
        if ((iVar1 != 0) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar1 != 0))
        goto LAB_000b0758;
        if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b05fe;
        iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"nsName");
        if ((iVar1 != 0) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar1 != 0))
        goto LAB_000b0758;
        goto LAB_000b066c;
      }
    }
    else {
LAB_000b0758:
      if (*param_3 == 4 || *param_3 == 9) {
LAB_000b066c:
        piVar2 = param_3;
      }
      else {
        piVar2 = (int *)FUN_000ac318(param_1,param_2);
        if (piVar2 == (int *)0x0) {
          return (int *)0x0;
        }
        uVar5 = *(uint *)(param_1 + 0x20);
        piVar2[7] = (int)param_3;
        if ((uVar5 & 1) == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = 9;
        }
        *piVar2 = iVar1;
      }
      if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
        iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"name");
        if ((iVar1 != 0) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar1 != 0)) {
          iVar1 = xmlNodeGetContent(param_2);
          if (iVar1 != 0) {
            FUN_000ad558();
          }
          iVar6 = xmlValidateNCName(iVar1,0);
          if (iVar6 != 0) {
            if (*(int *)(param_2 + 0x14) == 0) {
              FUN_000abf44(param_1,param_2,0x3fb,"name \'%s\' is not an NCName\n",iVar1,0);
            }
            else {
              FUN_000abf44(param_1,param_2,0x3fb,"Element %s name \'%s\' is not an NCName\n",
                           *(undefined4 *)(*(int *)(param_2 + 0x14) + 8),iVar1);
            }
          }
          piVar2[2] = iVar1;
          pcVar4 = (char *)xmlGetProp(param_2,"ns");
          iVar1 = *(int *)(param_1 + 0x20);
          piVar2[3] = (int)pcVar4;
          if ((iVar1 << 0x1f < 0) && (pcVar4 != (char *)0x0)) {
            iVar1 = xmlStrEqual(pcVar4,"http://www.w3.org/2000/xmlns");
            if (iVar1 != 0) {
              FUN_000abf44(param_1,param_2,0x462,"Attribute with namespace \'%s\' is not allowed\n",
                           pcVar4,0);
            }
            if (((*(int *)(param_1 + 0x20) << 0x1f < 0) && (*pcVar4 == '\0')) &&
               (iVar1 = xmlStrEqual(piVar2[2],"xmlns"), iVar1 != 0)) {
              FUN_000abf44(param_1,param_2,0x461,"Attribute with QName \'xmlns\' is not allowed\n",
                           pcVar4,0);
            }
          }
          goto LAB_000b0724;
        }
        if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
          iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"anyName");
          if ((iVar1 != 0) &&
             (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                  "http://relaxng.org/ns/structure/1.0"), iVar1 != 0)) {
            iVar1 = *(int *)(param_2 + 0xc);
            piVar2[2] = 0;
            piVar2[3] = 0;
joined_r0x000b087e:
            if (iVar1 != 0) {
              iVar1 = FUN_000b04e8(param_1,iVar1,*param_3 == 9);
              piVar2[10] = iVar1;
            }
LAB_000b0724:
            if (piVar2 == param_3) {
              return piVar2;
            }
            iVar1 = param_3[10];
            if (param_3[10] == 0) {
              param_3[10] = (int)piVar2;
              return piVar2;
            }
            do {
              iVar6 = iVar1;
              iVar1 = *(int *)(iVar6 + 0x20);
            } while (iVar1 != 0);
            *(int **)(iVar6 + 0x20) = piVar2;
            return piVar2;
          }
          if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
            iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"nsName");
            if ((iVar1 != 0) &&
               (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                    "http://relaxng.org/ns/structure/1.0"), iVar1 != 0)) {
              piVar2[2] = 0;
              iVar1 = xmlGetProp(param_2,"ns");
              piVar2[3] = iVar1;
              if (iVar1 == 0) {
                FUN_000abf44(param_1,param_2,0x421,"nsName has no ns attribute\n",0,0);
                if ((*(int *)(param_1 + 0x20) << 0x1f < 0) && (iVar1 = piVar2[3], iVar1 != 0))
                goto LAB_000b0904;
              }
              else if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
LAB_000b0904:
                iVar1 = xmlStrEqual(iVar1,"http://www.w3.org/2000/xmlns");
                if (iVar1 != 0) {
                  FUN_000abf44(param_1,param_2,0x462,
                               "Attribute with namespace \'%s\' is not allowed\n",piVar2[3],0);
                }
              }
              iVar1 = *(int *)(param_2 + 0xc);
              goto joined_r0x000b087e;
            }
            if ((((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) &&
                (iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"choice"), iVar1 != 0)) &&
               (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                    "http://relaxng.org/ns/structure/1.0"), iVar1 != 0)) {
              piVar2 = (int *)FUN_000ac318(param_1,param_2);
              if (piVar2 == (int *)0x0) {
                return (int *)0x0;
              }
              iVar1 = *(int *)(param_2 + 0xc);
              piVar2[7] = (int)param_3;
              *piVar2 = 0x11;
              if (iVar1 == 0) {
                FUN_000abf44(param_1,param_2,0x3ef,"Element choice is empty\n",0,0);
              }
              else {
                iVar6 = 0;
                do {
                  iVar3 = FUN_000b05e8(param_1,iVar1,piVar2);
                  if (iVar3 != 0) {
                    if (iVar6 == 0) {
                      piVar2[10] = iVar3;
                      iVar6 = iVar3;
                    }
                    else {
                      *(int *)(iVar6 + 0x20) = iVar3;
                      iVar6 = iVar3;
                    }
                  }
                  iVar1 = *(int *)(iVar1 + 0x18);
                } while (iVar1 != 0);
              }
              goto LAB_000b0724;
            }
          }
        }
      }
    }
  }
LAB_000b05fe:
  pcVar4 = *(char **)(param_2 + 8);
LAB_000b0600:
  FUN_000abf44(param_1,param_2,0x3ee,"expecting name, anyName, nsName or choice : got %s\n",pcVar4,0
              );
  return (int *)0x0;
}
