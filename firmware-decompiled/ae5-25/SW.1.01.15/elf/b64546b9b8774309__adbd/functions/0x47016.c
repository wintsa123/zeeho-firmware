// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002c2a0、FUN_0007ef86、FUN_00046fb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00047016
// 地址：0x47016
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00047016(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_14;
  int local_10;
  int local_c;

  local_14 = (undefined4 *)0x0;
  if (param_1 == 0) {
    if (param_4 != (int *)0x0) {
      *param_4 = -1;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xffffffff;
    }
    uVar3 = 0;
  }
  else {
    if (param_4 == (int *)0x0) {
      local_c = 0;
    }
    else {
      local_c = *param_4 + 1;
    }
    if (local_c < 0) {
      local_c = 0;
    }
    for (local_10 = local_c; iVar2 = FUN_00040112(param_1), local_10 < iVar2;
        local_10 = local_10 + 1) {
      puVar1 = (undefined4 *)FUN_00040136(param_1,local_10);
      iVar2 = FUN_0002c2a0(*puVar1);
      if (param_2 == iVar2) {
        if (param_4 != (int *)0x0) {
          *param_4 = local_10;
          local_14 = puVar1;
          break;
        }
        if (local_14 != (undefined4 *)0x0) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = 0xfffffffe;
          }
          return 0;
        }
        local_14 = puVar1;
      }
    }
    if (local_14 == (undefined4 *)0x0) {
      if (param_4 != (int *)0x0) {
        *param_4 = -1;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0xffffffff;
      }
      uVar3 = 0;
    }
    else {
      if (param_3 != (undefined4 *)0x0) {
        uVar3 = FUN_0007ef86(local_14);
        *param_3 = uVar3;
      }
      uVar3 = FUN_00046fb8(local_14);
    }
  }
  return uVar3;
}
