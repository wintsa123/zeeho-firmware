// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext、FUN_000936b4、FUN_00092330、FUN_0009843c，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_0009946a，根据条件分支处理。
// 名称：FUN_000992a4
// 地址：0x992a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000992a4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if ((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x293e);
    FUN_000936b4(param_1,*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar7 = *(int **)(param_1 + 0x40);
  if (piVar7 != (int *)0x0) {
    if (*piVar7 != 1) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      iVar9 = 0;
      iVar10 = 0;
      iVar6 = 0;
      uVar4 = *(uint *)(param_1 + 0x1c);
      *(uint *)(param_1 + 0x1c) = uVar4 | 1;
      do {
        if (*piVar7 <= iVar10) {
          *(uint *)(param_1 + 0x1c) = uVar4;
          if (iVar6 == 0) {
            uVar2 = 0;
            if (iVar9 < 2) {
              if (iVar9 == 1) {
                *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)piVar7[2];
                FUN_00092330(param_1,piVar7);
              }
              else {
                FUN_00092330(param_1,piVar7);
                if (*(int *)(param_1 + 0x40) != 0) {
                  FUN_00092330(param_1);
                  *(undefined4 *)(param_1 + 0x40) = 0;
                }
                uVar2 = 0xffffffff;
              }
            }
            else {
              *piVar7 = iVar9;
              *(int **)(param_1 + 0x40) = piVar7;
            }
          }
          else {
            FUN_00092330(param_1,piVar7);
            *(int *)(param_1 + 0x40) = iVar6;
            uVar2 = 0;
          }
          if (*(int *)(param_1 + 0x3c) == 0) {
            return uVar2;
          }
          if (*(int *)(param_1 + 0x40) == 0) {
            return uVar2;
          }
          puVar1 = (undefined4 *)__xmlGenericError();
          pcVar5 = (code *)*puVar1;
          puVar1 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x29a5);
          FUN_000936b4(param_1,*(undefined4 *)(param_1 + 0x3c));
          *(undefined4 *)(param_1 + 0x3c) = 0;
          return uVar2;
        }
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(piVar7[2] + iVar10 * 4);
        *(undefined4 *)(param_1 + 0x40) = 0;
        iVar3 = FUN_0009843c(param_1,param_2);
        if ((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
          puVar1 = (undefined4 *)__xmlGenericError();
          pcVar5 = (code *)*puVar1;
          puVar1 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x2963);
          FUN_000936b4(param_1,*(undefined4 *)(param_1 + 0x3c));
          *(undefined4 *)(param_1 + 0x3c) = 0;
        }
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 0x40);
          if (iVar3 == 0) {
            if (iVar6 == 0) {
              *(undefined4 *)(piVar7[2] + iVar9 * 4) = *(undefined4 *)(param_1 + 0x3c);
              iVar9 = iVar9 + 1;
              *(undefined4 *)(param_1 + 0x3c) = 0;
            }
            else {
              FUN_00093738(param_1,iVar6);
              *(undefined4 *)(param_1 + 0x3c) = 0;
            }
          }
          else {
            iVar8 = 0;
            if (iVar6 == 0) {
              *(undefined4 *)(param_1 + 0x40) = 0;
              for (iVar6 = 0; iVar9 != iVar6; iVar6 = iVar6 + 1) {
                FUN_00093738(param_1,iVar3,*(undefined4 *)(piVar7[2] + iVar6 * 4));
              }
              iVar6 = iVar3;
            }
            else {
              for (; iVar8 < **(int **)(param_1 + 0x40); iVar8 = iVar8 + 1) {
                FUN_00093738(param_1,iVar6,
                             *(undefined4 *)((*(int **)(param_1 + 0x40))[2] + iVar8 * 4));
              }
LAB_0009946a:
              FUN_00092330(param_1);
              *(undefined4 *)(param_1 + 0x40) = 0;
            }
          }
        }
        else if (*(int *)(param_1 + 0x3c) == 0) {
          if (*(int *)(param_1 + 0x40) != 0) {
            for (iVar3 = 0; iVar3 < **(int **)(param_1 + 0x40); iVar3 = iVar3 + 1) {
              FUN_000936b4(param_1,*(undefined4 *)((*(int **)(param_1 + 0x40))[2] + iVar3 * 4));
            }
            goto LAB_0009946a;
          }
        }
        else {
          FUN_000936b4(param_1);
          *(undefined4 *)(param_1 + 0x3c) = 0;
        }
        iVar10 = iVar10 + 1;
      } while( true );
    }
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)piVar7[2];
    FUN_00092330(param_1,piVar7);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  uVar2 = FUN_0009843c(param_1,param_2);
  if ((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x294a);
    FUN_000936b4(param_1,*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar7 = *(int **)(param_1 + 0x40);
  if ((piVar7 != (int *)0x0) && (*piVar7 == 1)) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)piVar7[2];
    FUN_00092330(param_1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return uVar2;
}
