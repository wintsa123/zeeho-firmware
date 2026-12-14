// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4730，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006af30
// 地址：0x6af30
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006af30(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  byte *pbVar8;
  byte *pbVar7;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_4c;
  int local_48;
  char *local_38;
  uint local_34;

  local_34 = *(uint *)(param_1 + 0x74);
  if (local_34 != 0) {
    if (*(int *)(param_1 + 0x60) < 1) {
      local_34 = 0;
    }
    else {
      local_34 = 0;
      pbVar8 = (byte *)(param_1 + 0x161);
      do {
        pbVar7 = pbVar8 + 1;
        if (local_34 < *pbVar8) {
          local_34 = (uint)*pbVar8;
        }
        pbVar8 = pbVar7;
      } while ((byte *)(param_1 + 0x161) + *(int *)(param_1 + 0x60) != pbVar7);
    }
  }
  param_2 = param_2 + param_3 * 4;
  iVar1 = *(int *)(param_2 + 4) - **(int **)(param_1 + 0x444);
  if (iVar1 < 1) {
    iVar1 = iVar1 + *(int *)(param_1 + 0xac);
  }
  iVar1 = FUN_000a4730(iVar1,*(undefined4 *)(*(int *)(param_1 + 0x188) + param_3 * 4));
  if (iVar1 == 0x7fffffff) {
    iVar15 = 0;
  }
  else {
    iVar15 = 0x7fffffff;
    if (iVar1 != 0) {
      iVar15 = (0x40000000 - (iVar1 >> 1)) * 2;
    }
  }
  iVar9 = *(int *)(param_1 + 0x178);
  if (0 < iVar9) {
    local_48 = 0;
    local_38 = (char *)(*(int *)(*(int *)(param_1 + 0x18c) + param_3 * 4) + -1);
    do {
      local_38 = local_38 + 1;
      if ((*local_38 != '\0' && (int)local_34 <= local_48) &&
         (iVar10 = *(int *)(param_1 + 100), 0 < iVar10)) {
        iVar6 = *(int *)(param_1 + 0xa4);
        iVar11 = local_48 * 4;
        local_4c = 0;
        do {
          if (0 < iVar6) {
            iVar14 = *(int *)(param_1 + 0x1d4);
            iVar12 = *(int *)(*(int *)(param_1 + 0x3a0) + local_4c * 4);
            piVar3 = *(int **)(*(int *)(param_1 + 0x3a8) + local_4c * 4);
            iVar13 = 4 - iVar12;
            piVar2 = (int *)(iVar12 + -4);
            piVar4 = piVar3;
            do {
              piVar5 = piVar4 + 1;
              iVar12 = piVar2[1];
              *(int *)(iVar12 + iVar11) =
                   ((int)((ulonglong)((longlong)iVar1 * (longlong)*(int *)(iVar12 + iVar11)) >> 0x20
                         ) + (int)((ulonglong)
                                   ((longlong)iVar15 * (longlong)*(int *)(*piVar4 + iVar11)) >> 0x20
                                  )) * 2;
              if (iVar14 == 3) {
                iVar12 = *(int *)((int)piVar2 +
                                 *(int *)(*(int *)(param_1 + 0x3a4) + local_4c * 4) + iVar13);
                *(int *)(iVar12 + iVar11) =
                     ((int)((ulonglong)
                            ((longlong)iVar15 *
                            (longlong)
                            *(int *)(*(int *)((int)piVar2 +
                                             *(int *)(*(int *)(param_1 + 0x3ac) + local_4c * 4) +
                                             iVar13) + iVar11)) >> 0x20) +
                     (int)((ulonglong)((longlong)iVar1 * (longlong)*(int *)(iVar12 + iVar11)) >>
                          0x20)) * 2;
              }
              piVar2 = piVar2 + 1;
              piVar4 = piVar5;
            } while (piVar3 + iVar6 != piVar5);
          }
          local_4c = local_4c + 1;
        } while (local_4c != iVar10);
      }
      local_48 = local_48 + 1;
    } while (local_48 != iVar9);
  }
  **(undefined4 **)(param_1 + 0x444) = *(undefined4 *)(param_2 + 4);
  return;
}
