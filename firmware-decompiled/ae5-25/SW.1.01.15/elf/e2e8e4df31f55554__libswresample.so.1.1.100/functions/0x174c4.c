// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d28，操作全局量 LAB_000175d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000174c4
// 地址：0x174c4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int FUN_000174c4(int param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar8;
  int *piVar7;
  int iVar9;
  int *piVar10;
  int iVar11;
  longlong lVar12;
  uint local_40;
  int local_3c;
  uint *local_38;

  local_3c = (int)*(uint *)(param_1 + 0x20) >> (*(uint *)(param_1 + 0x30) & 0xff);
  iVar9 = *(int *)(param_1 + 0x24);
  local_40 = *(uint *)(param_1 + 0x20) & *(uint *)(param_1 + 0x34);
  if (0 < param_4) {
    iVar4 = *(int *)(param_1 + 4);
    iVar11 = *(int *)(param_1 + 0x28);
    local_38 = param_2;
    do {
      while( true ) {
        piVar6 = (int *)(iVar4 + local_40 * *(int *)(param_1 + 0xc) * 4);
        if (*(int *)(param_1 + 8) < 1) {
          uVar5 = 0;
        }
        else {
          lVar12 = 0;
          lVar1 = 0;
          piVar2 = piVar6 + *(int *)(param_1 + 0xc);
          piVar7 = piVar6;
          piVar10 = (int *)(param_3 + local_3c * 4);
          do {
            piVar8 = piVar7 + 1;
            lVar1 = (longlong)*piVar7 * (longlong)*piVar10 + lVar1;
            lVar12 = (longlong)*piVar2 * (longlong)*piVar10 + lVar12;
            piVar2 = piVar2 + 1;
            piVar7 = piVar8;
            piVar10 = piVar10 + 1;
          } while (piVar6 + *(int *)(param_1 + 8) != piVar8);
          lVar12 = FUN_00019d28((int)(lVar12 - lVar1),(int)((ulonglong)(lVar12 - lVar1) >> 0x20),
                                iVar11,iVar11 >> 0x1f);
          lVar1 = lVar1 + lVar12 * iVar9 + 0x20000000;
          iVar11 = (int)((ulonglong)lVar1 >> 0x20);
          uVar5 = (uint)lVar1 >> 0x1e | iVar11 * 4;
          if ((iVar11 >> 0x1e) + (uint)(0x7fffffff < uVar5) != 0) {
            uVar5 = iVar11 >> 0x1f ^ 0x7fffffff;
          }
        }
        puVar3 = local_38 + 1;
        *local_38 = uVar5;
        iVar11 = *(int *)(param_1 + 0x28);
        iVar9 = iVar9 + *(int *)(param_1 + 0x1c);
        uVar5 = local_40 + *(int *)(param_1 + 0x18);
        local_38 = puVar3;
        if (iVar9 < iVar11) break;
        iVar9 = iVar9 - iVar11;
        local_40 = uVar5 + 1 & *(uint *)(param_1 + 0x34);
        local_3c = local_3c + ((int)(uVar5 + 1) >> (*(uint *)(param_1 + 0x30) & 0xff));
        if (param_2 + param_4 == puVar3) goto LAB_000175d2;
      }
      local_40 = uVar5 & *(uint *)(param_1 + 0x34);
      local_3c = local_3c + ((int)uVar5 >> (*(uint *)(param_1 + 0x30) & 0xff));
    } while (param_2 + param_4 != puVar3);
  }
LAB_000175d2:
  if (param_5 != 0) {
    *(int *)(param_1 + 0x24) = iVar9;
    *(uint *)(param_1 + 0x20) = local_40;
  }
  return local_3c;
}
