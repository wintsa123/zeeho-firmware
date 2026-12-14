// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN_41ded50c，操作全局量 LAB_41ded5f0、LAB_41ded5fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ded550
// 地址：0x41ded550
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41ded550(int *param_1,int param_2,int param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  if (param_2 != 0) {
    iVar9 = *(int *)(param_2 + 4);
    iVar11 = 0;
    if (param_3 != 0) {
      iVar11 = iVar9;
    }
    if ((param_3 != 0 && iVar9 != 0) && -1 < iVar11) {
      iVar11 = *(int *)(param_3 + 4);
      if (0 < iVar11) {
        *param_1 = iVar9 + iVar11;
        pvVar1 = malloc((iVar9 + iVar11) * 4);
        param_1[2] = (int)pvVar1;
        if (pvVar1 == (void *)0x0) {
          return 0xc;
        }
        iVar7 = 0;
        iVar3 = *(int *)(param_2 + 8);
        iVar4 = *(int *)(param_3 + 8);
        iVar5 = 0;
        iVar6 = 1;
        while( true ) {
          iVar10 = iVar6;
          iVar8 = *(int *)(iVar4 + iVar7 * 4);
          iVar6 = *(int *)(iVar3 + iVar5 * 4);
          if (iVar8 < iVar6) {
            *(int *)((int)pvVar1 + iVar10 * 4 + -4) = iVar8;
            iVar7 = iVar7 + 1;
          }
          else {
            iVar5 = iVar5 + 1;
            if (iVar6 == iVar8) {
              iVar7 = iVar7 + 1;
            }
            *(int *)((int)pvVar1 + iVar10 * 4 + -4) = iVar6;
          }
          if (iVar9 <= iVar5) break;
          iVar6 = iVar10 + 1;
          if (iVar11 <= iVar7) {
            iVar11 = iVar10 * 4;
            iVar10 = iVar10 + (iVar9 - iVar5);
            memcpy((void *)((int)pvVar1 + iVar11),(void *)(iVar3 + iVar5 * 4),(iVar9 - iVar5) * 4);
LAB_41ded5f0:
            param_1[1] = iVar10;
            return 0;
          }
        }
        if (iVar7 < iVar11) {
          iVar9 = iVar10 * 4;
          iVar10 = iVar10 + (iVar11 - iVar7);
          memcpy((void *)((int)pvVar1 + iVar9),(void *)(iVar4 + iVar7 * 4),(iVar11 - iVar7) * 4);
        }
        goto LAB_41ded5f0;
      }
      goto LAB_41ded5fe;
    }
    if (0 < iVar9) goto LAB_41ded5fe;
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 4) < 1)) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return 0;
  }
  param_2 = param_3;
LAB_41ded5fe:
  uVar2 = FUN_41ded50c(param_1,param_2);
  return uVar2;
}
