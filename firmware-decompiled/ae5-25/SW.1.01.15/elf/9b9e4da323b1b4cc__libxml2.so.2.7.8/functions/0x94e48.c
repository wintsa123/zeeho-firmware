// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlNodeGetContent、FUN_000934f0、xmlValidateNCName、FUN_000924bc，使用字符串 "nothing"，并访问全局量 LAB_00095004，根据条件分支处理。
// 名称：FUN_00094e48
// 地址：0x94e48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_00094e48(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *extraout_r2;
  int *extraout_r2_00;
  int *piVar5;
  undefined4 uVar6;
  int *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;

  if (param_2 == 0) {
    pcVar7 = "nothing";
    goto LAB_00095004;
  }
  piVar5 = param_3;
  iVar2 = param_1;
  iVar3 = param_2;
  piVar9 = param_3;
  if (*(int *)(param_2 + 0x24) == 0) {
LAB_00094e84:
    piVar4 = param_3;
LAB_00094eb0:
    if (*(int *)(param_2 + 0x24) != 0) {
      iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"name",piVar5,*(int *)(param_2 + 0x24),iVar2,
                          iVar3,piVar9);
      if ((iVar2 != 0) &&
         (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
        iVar2 = xmlNodeGetContent(param_2);
        FUN_000934f0();
        iVar3 = xmlValidateNCName(iVar2,0);
        if (iVar3 != 0) {
          if (*(int *)(param_2 + 0x14) == 0) {
            pcVar7 = "name \'%s\' is not an NCName\n";
            iVar3 = 0;
            iVar1 = iVar2;
          }
          else {
            pcVar7 = "Element %s name \'%s\' is not an NCName\n";
            iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 8);
            iVar3 = iVar2;
          }
          FUN_000924bc(param_1,param_2,0x3fb,pcVar7,iVar1,iVar3);
        }
        piVar4[2] = iVar2;
        pcVar7 = (char *)xmlGetProp(param_2,"ns");
        iVar2 = *(int *)(param_1 + 0x20);
        piVar4[3] = (int)pcVar7;
        if ((-1 < iVar2 << 0x1f) || (pcVar7 == (char *)0x0)) goto LAB_000950ec;
        iVar2 = xmlStrEqual(pcVar7,"http://www.w3.org/2000/xmlns");
        if (iVar2 != 0) {
          FUN_000924bc(param_1,param_2,0x462,"Attribute with namespace \'%s\' is not allowed\n",
                       pcVar7,0);
        }
        if (((-1 < *(int *)(param_1 + 0x20) << 0x1f) || (*pcVar7 != '\0')) ||
           (iVar2 = xmlStrEqual(piVar4[2],"xmlns"), iVar2 == 0)) goto LAB_000950ec;
        uVar6 = 0x461;
        pcVar8 = "Attribute with QName \'xmlns\' is not allowed\n";
LAB_00094f7e:
        FUN_000924bc(param_1,param_2,uVar6,pcVar8,pcVar7,0);
        goto LAB_000950ec;
      }
      if (*(int *)(param_2 + 0x24) != 0) {
        iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"anyName");
        if ((iVar2 != 0) &&
           (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
          piVar4[2] = 0;
          piVar4[3] = 0;
LAB_000950d6:
          if (*(int *)(param_2 + 0xc) != 0) {
            iVar2 = FUN_00094d58(param_1,*(int *)(param_2 + 0xc),*param_3 == 9);
            piVar4[10] = iVar2;
          }
LAB_000950ec:
          if (piVar4 == param_3) {
            return piVar4;
          }
          iVar2 = param_3[10];
          if (param_3[10] == 0) {
            param_3[10] = (int)piVar4;
            return piVar4;
          }
          do {
            iVar3 = iVar2;
            iVar2 = *(int *)(iVar3 + 0x20);
          } while (iVar2 != 0);
          *(int **)(iVar3 + 0x20) = piVar4;
          return piVar4;
        }
        if (*(int *)(param_2 + 0x24) != 0) {
          iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"nsName");
          if ((iVar2 != 0) &&
             (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                  "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
            piVar4[2] = 0;
            iVar2 = xmlGetProp(param_2,"ns");
            piVar4[3] = iVar2;
            if (iVar2 == 0) {
              FUN_000924bc(param_1,param_2,0x421,"nsName has no ns attribute\n",0,0);
            }
            if (((*(int *)(param_1 + 0x20) << 0x1f < 0) && (piVar4[3] != 0)) &&
               (iVar2 = xmlStrEqual(piVar4[3],"http://www.w3.org/2000/xmlns"), iVar2 != 0)) {
              FUN_000924bc(param_1,param_2,0x462,"Attribute with namespace \'%s\' is not allowed\n",
                           piVar4[3],0);
            }
            goto LAB_000950d6;
          }
          if (((*(int *)(param_2 + 0x24) != 0) &&
              (iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"choice"), iVar2 != 0)) &&
             (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                  "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
            piVar4 = (int *)FUN_00092830(param_1,param_2);
            if (piVar4 == (int *)0x0) {
              return (int *)0x0;
            }
            iVar2 = *(int *)(param_2 + 0xc);
            piVar4[7] = (int)param_3;
            *piVar4 = 0x11;
            if (iVar2 != 0) {
              iVar3 = 0;
              do {
                iVar1 = FUN_00094e48(param_1,iVar2,piVar4);
                if (iVar1 != 0) {
                  if (iVar3 == 0) {
                    piVar4[10] = iVar1;
                  }
                  else {
                    *(int *)(iVar3 + 0x20) = iVar1;
                  }
                  iVar3 = iVar1;
                }
                iVar2 = *(int *)(iVar2 + 0x18);
              } while (iVar2 != 0);
              goto LAB_000950ec;
            }
            uVar6 = 0x3ef;
            pcVar8 = "Element choice is empty\n";
            pcVar7 = (char *)0x0;
            goto LAB_00094f7e;
          }
        }
      }
    }
  }
  else {
    iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"name",param_3,*(int *)(param_2 + 0x24),param_1
                        ,param_2,param_3);
    piVar5 = extraout_r2;
    if ((iVar1 != 0) &&
       (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), piVar5 = extraout_r2_00,
       iVar1 != 0)) goto LAB_00094e7e;
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_00094e84;
    iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"anyName");
    if ((iVar1 != 0) &&
       (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), piVar5 = extraout_r2_01,
       iVar1 != 0)) {
LAB_00094e7e:
      if ((*param_3 == 4) || (*param_3 == 9)) goto LAB_00094e84;
      piVar4 = (int *)FUN_00092830(param_1,param_2);
      if (piVar4 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar1 = *(int *)(param_1 + 0x20);
      piVar4[7] = (int)param_3;
      piVar5 = (int *)(iVar1 << 0x1f);
      if ((int)piVar5 < 0) {
        iVar1 = 9;
      }
      else {
        iVar1 = 4;
      }
      *piVar4 = iVar1;
      goto LAB_00094eb0;
    }
    if (*(int *)(param_2 + 0x24) != 0) {
      iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"nsName");
      piVar5 = extraout_r2_02;
      if ((iVar1 == 0) ||
         (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), piVar5 = extraout_r2_03,
         iVar1 == 0)) goto LAB_00094e84;
      goto LAB_00094e7e;
    }
  }
  pcVar7 = *(char **)(param_2 + 8);
LAB_00095004:
  FUN_000924bc(param_1,param_2,0x3ee,"expecting name, anyName, nsName or choice : got %s\n",pcVar7,0
              );
  return (int *)0x0;
}
