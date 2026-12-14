// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002c2a0、FUN_0004e440、FUN_0004e534，操作全局量 LAB_0004e736、LAB_0004c72a_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e606
// 地址：0x4e606
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004e606(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_14;
  int local_10;
  uint *local_c;

  piVar3 = *(int **)(param_1 + 0x40);
  local_14 = 0;
  iVar1 = FUN_00040112(param_2);
  if (iVar1 == 0) {
    local_14 = -1;
  }
  else {
    for (local_10 = 0; iVar1 = FUN_00040112(param_2), local_10 < iVar1; local_10 = local_10 + 1) {
      puVar2 = (undefined4 *)FUN_00040136(param_2,local_10);
      iVar1 = FUN_0002c2a0(puVar2[1]);
      if ((iVar1 == 0x2ea) || (iVar1 = FUN_0002c2a0(*puVar2), iVar1 == 0x2ea)) {
        local_14 = -1;
        goto LAB_0004e736;
      }
      local_c = (uint *)FUN_0004e440(piVar3,*puVar2);
      if ((local_c != (uint *)0x0) || (*piVar3 != 0)) {
        if (local_c == (uint *)0x0) {
          local_c = (uint *)FUN_0004e534(0,*puVar2,*(uint *)*piVar3 & 0x10);
          if (local_c == (uint *)0x0) goto LAB_0004e736;
          local_c[2] = *(uint *)(*piVar3 + 8);
          *local_c = *local_c | 2;
          *local_c = *local_c | 4;
          iVar1 = FUN_0003ffa8(piVar3[1],local_c);
          if (iVar1 == 0) {
            FUN_0004e4e4(local_c);
            goto LAB_0004e736;
          }
        }
        else {
          *local_c = *local_c | 1;
        }
        iVar1 = FUN_0003ffa8(local_c[3],puVar2[1]);
        if (iVar1 == 0) goto LAB_0004e736;
        puVar2[1] = 0;
      }
    }
    local_14 = 1;
  }
LAB_0004e736:
  if (local_14 == -1) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x800;
  }
  FUN_0004008a(param_2,&LAB_0004c72a_1);
  return local_14;
}
