// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092434，使用字符串 "getting element list "，并访问全局量 LAB_00093834，根据条件分支处理。
// 名称：FUN_00093808
// 地址：0x93808
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00093808(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (*(int *)(param_1 + 0x24) == 0) {
    iVar5 = 0;
    iVar6 = 0;
    iVar7 = 0;
    piVar4 = param_2;
    iVar8 = param_1;
    iVar9 = param_3;
    while (piVar4 != (int *)0x0) {
      iVar3 = *piVar4;
      if (param_3 == 0) {
        if (iVar3 - 3U < 2) goto LAB_00093834;
LAB_0009385c:
        if ((9 < iVar3 - 10U) || (piVar2 = (int *)piVar4[6], piVar2 == (int *)0x0))
        goto LAB_000938b8;
        piVar1 = piVar2;
        do {
          piVar1[7] = (int)piVar4;
          piVar1 = (int *)piVar1[8];
        } while (piVar1 != (int *)0x0);
      }
      else {
        if (iVar3 != 9) goto LAB_0009385c;
LAB_00093834:
        if (iVar5 == 0) {
          iVar3 = (*xmlMalloc)(0x2c);
          if (iVar3 == 0) {
            FUN_00092434(param_1,"getting element list\n");
            return 0;
          }
          iVar6 = 10;
        }
        else {
          iVar3 = iVar5;
          if (iVar6 <= iVar7) {
            iVar6 = iVar6 * 2;
            iVar3 = (*xmlRealloc)(iVar5,(iVar6 + 1) * 4,param_3,xmlRealloc,iVar8,param_3,iVar9);
            if (iVar3 == 0) {
              FUN_00092434(param_1,"getting element list\n");
              (*xmlFree)(iVar5);
              goto LAB_000938a4;
            }
          }
        }
        iVar5 = iVar7 * 4;
        *(int **)(iVar3 + iVar7 * 4) = piVar4;
        iVar7 = iVar7 + 1;
        *(undefined4 *)(iVar3 + iVar5 + 4) = 0;
        iVar5 = iVar3;
LAB_000938b8:
        if (param_2 == piVar4) {
          return iVar5;
        }
        piVar2 = (int *)piVar4[8];
        if ((int *)piVar4[8] == (int *)0x0) {
          do {
            piVar4 = (int *)piVar4[7];
            piVar2 = piVar4;
            if (piVar4 == (int *)0x0) break;
            if (param_2 == piVar4) {
              return iVar5;
            }
            piVar2 = (int *)piVar4[8];
          } while (piVar2 == (int *)0x0);
        }
      }
      piVar4 = piVar2;
    }
  }
  else {
LAB_000938a4:
    iVar5 = 0;
  }
  return iVar5;
}
