// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_41e617bc、DAT_41e617b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e09fc0
// 地址：0x41e09fc0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e09fc0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  uVar2 = DAT_41e617bc;
  iVar1 = DAT_41e617b4;
  iVar4 = DAT_41e617ac;
  do {
    ExclusiveAccess(0x41e617a0);
    bVar9 = DAT_41e617a0 == 0;
    if (!bVar9) goto LAB_41e09fde;
    bVar9 = (bool)hasExclusiveAccess(0x41e617a0);
  } while (!bVar9);
  DAT_41e617a0 = 1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_41e09fde:
  if (bVar9) {
    if ((uint)(param_1 - DAT_41e617c0) <= DAT_41e617c8) {
      uVar3 = (uint)(param_1 - DAT_41e617c0) >> (DAT_41e617d0 & 0xff);
      iVar5 = *(int *)(DAT_41e617ac + uVar3 * 4);
      if (iVar5 == 0) {
        uVar6 = *(int *)(DAT_41e617b4 + 8) + 1;
        *(uint *)(DAT_41e617b4 + 8) = uVar6;
        if (uVar2 <= uVar6) {
          DAT_41e617a0 = 2;
          return;
        }
        *(uint *)(iVar4 + uVar3 * 4) = uVar6;
        iVar4 = iVar1 + uVar6 * 0xc;
        *(int *)(iVar1 + uVar6 * 0xc) = param_2;
        *(undefined4 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 8) = 0;
      }
      else {
        iVar5 = iVar5 * 0xc;
        iVar7 = DAT_41e617b4 + iVar5;
        if (*(int *)(DAT_41e617b4 + iVar5) == param_2) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        else {
          while( true ) {
            iVar5 = *(int *)(iVar7 + 8);
            if (iVar5 == 0) break;
            iVar8 = DAT_41e617b4 + iVar5 * 0xc;
            if (*(int *)(DAT_41e617b4 + iVar5 * 0xc) == param_2) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar8 + 8);
              *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar4 + uVar3 * 4);
              *(int *)(iVar4 + uVar3 * 4) = iVar5;
              goto LAB_41e0a048;
            }
            iVar7 = iVar8;
          }
          uVar6 = *(int *)(DAT_41e617b4 + 8) + 1;
          *(uint *)(DAT_41e617b4 + 8) = uVar6;
          if (uVar2 <= uVar6) {
            DAT_41e617a0 = 2;
            return;
          }
          iVar5 = iVar1 + uVar6 * 0xc;
          *(int *)(iVar1 + uVar6 * 0xc) = param_2;
          *(undefined4 *)(iVar5 + 4) = 1;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + uVar3 * 4);
          *(uint *)(iVar4 + uVar3 * 4) = uVar6;
        }
      }
    }
LAB_41e0a048:
    DAT_41e617a0 = 0;
  }
  return;
}
