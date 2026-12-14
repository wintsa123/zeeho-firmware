// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000285d0、ft_mem_realloc，操作全局量 LAB_0002893e、LAB_00028942，根据条件分支处理，包含循环遍历。
// 名称：FUN_000288f8
// 地址：0x288f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000288f8(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int local_178;
  int local_154;
  int local_150;
  int local_14c;
  int local_148 [12];
  int local_118 [61];

  piVar11 = local_148;
  uVar7 = *(undefined4 *)(param_1 + 100);
  local_154 = 0;
  (*(code *)param_2[0xf])(param_2,piVar11,4);
  if (local_150 < 0) {
    param_2[3] = 0xa2;
    return;
  }
  if (local_150 < 5 && local_150 != 0) {
    iVar3 = *param_2;
    iVar4 = param_2[2];
    local_178 = FUN_000285d0(param_1);
    if (local_178 == 0) {
      iVar10 = *(int *)(param_1 + 0x210);
      if (0 < local_150) {
        iVar8 = 0;
        local_154 = local_178;
        do {
          local_178 = iVar8;
          iVar8 = piVar11[1];
          *param_2 = *piVar11;
          param_2[2] = iVar8;
          (*(code *)param_2[0xf])(param_2,local_118,0x14,&local_14c);
          if (0x13 < local_14c - 1U) goto LAB_0002893e;
          iVar8 = ft_mem_realloc(uVar7,4,0,local_14c << 1,0,&local_154);
          *(int *)(iVar10 + 0x5c) = iVar8;
          if (local_154 != 0) {
            local_178 = local_154;
            goto LAB_00028942;
          }
          *(char *)(iVar10 + 0x58) = (char)local_14c;
          *(int *)(iVar10 + 0x60) = iVar8 + local_14c * 4;
          iVar9 = 0;
          piVar12 = local_118;
          if (0 < local_14c) {
            while( true ) {
              iVar5 = *piVar12;
              iVar2 = piVar12[1];
              piVar12 = piVar12 + 3;
              *param_2 = iVar5 + 1;
              param_2[2] = iVar2 + -1;
              uVar1 = (*(code *)param_2[9])(param_2);
              iVar2 = *(int *)(iVar10 + 0x60);
              pcVar6 = (code *)param_2[10];
              *(undefined4 *)(iVar8 + iVar9 * 4) = uVar1;
              uVar1 = (*pcVar6)(param_2,0);
              *(undefined4 *)(iVar2 + iVar9 * 4) = uVar1;
              iVar9 = iVar9 + 1;
              if (local_14c <= iVar9) break;
              iVar8 = *(int *)(iVar10 + 0x5c);
            }
          }
          piVar11 = piVar11 + 3;
          iVar10 = iVar10 + 0xc;
          iVar8 = local_178 + 1;
        } while (local_178 + 1 < local_150);
        local_178 = local_154;
      }
      *param_2 = iVar3;
      param_2[2] = iVar4;
    }
  }
  else {
LAB_0002893e:
    local_178 = 3;
  }
LAB_00028942:
  param_2[3] = local_178;
  return;
}
