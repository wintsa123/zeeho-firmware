// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0004d0de，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004cfc2
// 地址：0x4cfc2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004cfc2(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int local_10;
  int local_c;

  local_10 = 0;
  for (local_c = 0; iVar1 = FUN_00040112(*param_2), local_c < iVar1; local_c = local_c + 1) {
    puVar2 = (undefined4 *)FUN_00040136(*param_2,local_c);
    if (*param_1 == *(int *)*puVar2) {
      if ((puVar2[1] != 0) || (puVar2[2] != 0)) {
        return 0x31;
      }
      if (local_10 != 2) {
        if (local_10 == 0) {
          local_10 = 1;
        }
        iVar1 = FUN_0004d0de(param_1,*puVar2);
        if (iVar1 == 0) {
          local_10 = 2;
        }
        else if (iVar1 != 0x2f) {
          return iVar1;
        }
      }
    }
  }
  if (local_10 == 1) {
    iVar1 = 0x2f;
  }
  else {
    for (local_c = 0; iVar1 = FUN_00040112(param_2[1]), local_c < iVar1; local_c = local_c + 1) {
      puVar2 = (undefined4 *)FUN_00040136(param_2[1],local_c);
      if (*param_1 == *(int *)*puVar2) {
        if ((puVar2[1] != 0) || (puVar2[2] != 0)) {
          return 0x31;
        }
        iVar1 = FUN_0004d0de(param_1,*puVar2);
        if (iVar1 == 0) {
          return 0x30;
        }
        if (iVar1 != 0x2f) {
          return iVar1;
        }
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
