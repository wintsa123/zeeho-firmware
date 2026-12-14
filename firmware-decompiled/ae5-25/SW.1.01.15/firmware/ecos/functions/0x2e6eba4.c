// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02e6e62c、FUN_ram_02e6e65e、FUN_ram_02e6e694、FUN_ram_02e6e706，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6eba4
// 地址：0x2e6eba4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6eba4(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int *local_c0;
  int local_bc;
  int local_b0;
  undefined4 local_ac;
  uint local_a8;
  int local_a0 [32];

  FUN_ram_02e6e2b4();
  if (param_3 < 0x11) {
    piVar4 = (int *)(param_2 + 4);
    iVar7 = 0;
    for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
      iVar6 = *piVar4;
      local_a0[iVar1 * 2] = piVar4[-1];
      iVar7 = iVar7 + iVar6;
      local_a0[iVar1 * 2 + 1] = iVar6;
      piVar4 = piVar4 + 2;
    }
    puVar2 = (uint *)FUN_ram_02e6e62c(param_1);
    if (puVar2 != (uint *)0x0) {
      if ((param_4 & *puVar2) != 0) {
        local_c0 = local_a0;
        local_ac = 0;
        if (param_4 != 1) {
          pcVar8 = (code *)((undefined4 *)puVar2[3])[1];
        }
        else {
          pcVar8 = *(code **)puVar2[3];
        }
        local_a8 = (uint)(param_4 != 1);
        local_bc = param_3;
        local_b0 = iVar7;
        FUN_ram_02e6e65e(puVar2,puVar2[2]);
        iVar1 = (*pcVar8)(puVar2,&local_c0);
        FUN_ram_02e6e694(puVar2,puVar2[2]);
        iVar7 = iVar7 - local_b0;
        FUN_ram_02e6e706(puVar2);
        if ((iVar1 == 0) || ((iVar1 == 0xb && (iVar7 != 0)))) {
          FUN_ram_02e6e2ca();
          return iVar7;
        }
        FUN_ram_02e6e2ca();
        piVar4 = (int *)FUN_ram_02e6cea4();
        *piVar4 = iVar1;
        return -1;
      }
      FUN_ram_02e6e706();
    }
    FUN_ram_02e6e2ca();
    puVar3 = (undefined4 *)FUN_ram_02e6cea4();
    uVar5 = 9;
  }
  else {
    FUN_ram_02e6e2ca();
    puVar3 = (undefined4 *)FUN_ram_02e6cea4();
    uVar5 = 0x16;
  }
  *puVar3 = uVar5;
  return -1;
}
