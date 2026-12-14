// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext、FUN_000ad928、FUN_000abda0、FUN_000b16e8，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000b2b8a，根据条件分支处理。
// 名称：FUN_000b29bc
// 地址：0xb29bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000b29bc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;

  if (*(int *)(param_1 + 0x3c) != 0) {
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_000b2b8a;
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar7 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar7)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x2975);
    FUN_000ad928(param_1,*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar8 = *(int **)(param_1 + 0x40);
  if (piVar8 != (int *)0x0) {
    iVar6 = *piVar8;
    if (iVar6 != 1) {
      uVar5 = *(uint *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(uint *)(param_1 + 0x1c) = uVar5 | 1;
      if (iVar6 < 1) {
        *(uint *)(param_1 + 0x1c) = uVar5;
LAB_000b2c4c:
        FUN_000abda0(param_1,piVar8);
        if (*(int *)(param_1 + 0x40) != 0) {
          FUN_000abda0(param_1);
          *(undefined4 *)(param_1 + 0x40) = 0;
        }
        return 0xffffffff;
      }
      iVar10 = 0;
      iVar6 = 0;
      piVar9 = (int *)0x0;
      do {
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(piVar8[2] + iVar6 * 4);
        *(undefined4 *)(param_1 + 0x40) = 0;
        iVar2 = FUN_000b16e8(param_1,param_2);
        iVar4 = *(int *)(param_1 + 0x3c);
        if (iVar4 == 0) {
LAB_000b2a78:
          if (iVar2 == 0) {
            piVar11 = *(int **)(param_1 + 0x40);
            if (piVar11 == (int *)0x0) {
              iVar4 = *(int *)(param_1 + 0x3c);
              goto LAB_000b2b30;
            }
            if (piVar9 == (int *)0x0) {
              *(undefined4 *)(param_1 + 0x40) = 0;
              iVar2 = 0;
              if (iVar10 != 0) {
                do {
                  iVar4 = iVar2 * 4;
                  iVar2 = iVar2 + 1;
                  FUN_000ad9a0(param_1,piVar11,*(undefined4 *)(piVar8[2] + iVar4));
                } while (iVar2 != iVar10);
              }
              piVar9 = piVar11;
            }
            else {
              if (0 < *piVar11) {
                iVar2 = 0;
                do {
                  iVar4 = iVar2 * 4;
                  iVar2 = iVar2 + 1;
                  FUN_000ad9a0(param_1,piVar9,*(undefined4 *)(piVar11[2] + iVar4));
                  piVar11 = *(int **)(param_1 + 0x40);
                } while (iVar2 < *piVar11);
              }
              FUN_000abda0(param_1,piVar11);
              *(undefined4 *)(param_1 + 0x40) = 0;
            }
          }
          else {
            piVar11 = *(int **)(param_1 + 0x40);
            if (piVar11 != (int *)0x0) {
              if (0 < *piVar11) {
                iVar2 = 0;
                do {
                  iVar4 = iVar2 * 4;
                  iVar2 = iVar2 + 1;
                  FUN_000ad928(param_1,*(undefined4 *)(piVar11[2] + iVar4));
                  piVar11 = *(int **)(param_1 + 0x40);
                } while (iVar2 < *piVar11);
              }
              FUN_000abda0(param_1);
              *(undefined4 *)(param_1 + 0x40) = 0;
            }
          }
        }
        else {
          if (*(int *)(param_1 + 0x40) != 0) {
            puVar1 = (undefined4 *)__xmlGenericError();
            pcVar7 = (code *)*puVar1;
            puVar1 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar7)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x299a);
            FUN_000ad928(param_1,*(undefined4 *)(param_1 + 0x3c));
            *(undefined4 *)(param_1 + 0x3c) = 0;
            goto LAB_000b2a78;
          }
          if (iVar2 == 0) {
LAB_000b2b30:
            if (piVar9 == (int *)0x0) {
              *(int *)(piVar8[2] + iVar10 * 4) = iVar4;
              iVar10 = iVar10 + 1;
              *(undefined4 *)(param_1 + 0x3c) = 0;
            }
            else {
              FUN_000ad9a0(param_1,piVar9,iVar4);
              *(undefined4 *)(param_1 + 0x3c) = 0;
            }
          }
          else {
            FUN_000ad928(param_1);
            *(undefined4 *)(param_1 + 0x3c) = 0;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *piVar8);
      *(uint *)(param_1 + 0x1c) = uVar5;
      if (piVar9 == (int *)0x0) {
        if (iVar10 < 2) {
          if (iVar10 != 1) goto LAB_000b2c4c;
          *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)piVar8[2];
          FUN_000abda0(param_1,piVar8);
          if (*(int *)(param_1 + 0x3c) == 0) {
            return 0;
          }
          iVar6 = *(int *)(param_1 + 0x40);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x3c);
          *piVar8 = iVar10;
          *(int **)(param_1 + 0x40) = piVar8;
        }
      }
      else {
        FUN_000abda0(param_1,piVar8);
        iVar6 = *(int *)(param_1 + 0x3c);
        *(int **)(param_1 + 0x40) = piVar9;
      }
      if (iVar6 == 0) {
        return 0;
      }
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar7 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar7)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x29dc);
      FUN_000ad928(param_1,*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)piVar8[2];
    FUN_000abda0(param_1,piVar8);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
LAB_000b2b8a:
  uVar3 = FUN_000b16e8(param_1,param_2);
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      return uVar3;
    }
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar7 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar7)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x2981);
    FUN_000ad928(param_1,*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar8 = *(int **)(param_1 + 0x40);
  if ((piVar8 != (int *)0x0) && (*piVar8 == 1)) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)piVar8[2];
    FUN_000abda0(param_1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return uVar3;
}
