// 功能：实现 xmlValidateElementDecl：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、FUN_000554e8、xmlGetDtdElementDesc，使用字符串 "Definition of %s has duplicate references to …"，并访问全局量 LAB_00058fb8，根据条件分支处理。
// 名称：xmlValidateElementDecl
// 地址：0x58f24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlValidateElementDecl(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;

  uVar6 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x2c);
    if ((iVar1 == 0) && (*(int *)(param_2 + 0x30) == 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
      if (param_3 != 0) {
        if ((*(int *)(param_3 + 0x24) == 3) &&
           (piVar5 = *(int **)(param_3 + 0x28), piVar5 != (int *)0x0)) {
          uVar6 = 1;
          do {
            if ((*piVar5 != 4) || (piVar3 = (int *)piVar5[3], piVar3 == (int *)0x0)) break;
            if (*piVar3 == 2) {
              piVar4 = (int *)piVar5[4];
              iVar1 = piVar3[2];
              if (piVar4 == (int *)0x0) break;
              while (*piVar4 != 2) {
                piVar3 = (int *)piVar4[3];
                if ((piVar3 == (int *)0x0) || (*piVar3 != 2)) goto LAB_00058fb8;
                iVar2 = xmlStrEqual(piVar3[2],iVar1);
                if ((iVar2 != 0) &&
                   (iVar2 = xmlStrEqual(*(undefined4 *)(piVar4[3] + 0x18),
                                        *(undefined4 *)(piVar5[3] + 0x18)), iVar2 != 0)) {
                  uVar6 = 0;
                  if (*(int *)(piVar5[3] + 0x18) == 0) {
                    FUN_000554e8(param_1,param_3,0x1f7,
                                 "Definition of %s has duplicate references to %s\n",
                                 *(undefined4 *)(param_3 + 8),iVar1,0);
                    uVar6 = 0;
                  }
                  else {
                    FUN_000554e8(param_1,param_3,0x1f7,
                                 "Definition of %s has duplicate references to %s:%s\n",
                                 *(undefined4 *)(param_3 + 8),*(int *)(piVar5[3] + 0x18),iVar1);
                  }
                }
                piVar4 = (int *)piVar4[4];
                if (piVar4 == (int *)0x0) goto LAB_00058fb8;
              }
              iVar2 = xmlStrEqual(piVar4[2],iVar1);
              if ((iVar2 != 0) &&
                 (iVar2 = xmlStrEqual(piVar4[6],*(undefined4 *)(piVar5[3] + 0x18)), iVar2 != 0)) {
                if (*(int *)(piVar5[3] + 0x18) == 0) {
                  FUN_000554e8(param_1,param_3,0x1f7,
                               "Definition of %s has duplicate references of %s\n",
                               *(undefined4 *)(param_3 + 8),iVar1,0);
                  uVar6 = 0;
                }
                else {
                  uVar6 = 0;
                  FUN_000554e8(param_1,param_3,0x1f7,
                               "Definition of %s has duplicate references of %s:%s\n",
                               *(undefined4 *)(param_3 + 8),*(int *)(piVar5[3] + 0x18),iVar1);
                }
              }
            }
LAB_00058fb8:
            piVar5 = (int *)piVar5[4];
          } while (piVar5 != (int *)0x0);
          iVar1 = *(int *)(param_2 + 0x2c);
        }
        else {
          uVar6 = 1;
        }
        iVar1 = xmlGetDtdElementDesc(iVar1,*(undefined4 *)(param_3 + 8));
        if ((iVar1 != 0 && param_3 != iVar1) &&
           (((*(int *)(iVar1 + 0x30) == *(int *)(param_3 + 0x30) ||
             (iVar2 = xmlStrEqual(), iVar2 != 0)) && (*(int *)(iVar1 + 0x24) != 0)))) {
          uVar6 = 0;
          FUN_000554e8(param_1,param_3,0x1fd,"Redefinition of element %s\n",
                       *(undefined4 *)(param_3 + 8),0,0);
        }
        iVar1 = xmlGetDtdElementDesc(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8));
        if (((iVar1 != 0 && param_3 != iVar1) &&
            ((*(int *)(iVar1 + 0x30) == *(int *)(param_3 + 0x30) ||
             (iVar2 = xmlStrEqual(), iVar2 != 0)))) && (*(int *)(iVar1 + 0x24) != 0)) {
          uVar6 = 0;
          FUN_000554e8(param_1,param_3,0x1fd,"Redefinition of element %s\n",
                       *(undefined4 *)(param_3 + 8),0,0);
        }
      }
    }
  }
  return uVar6;
}
