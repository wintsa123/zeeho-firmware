// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0007cc9c、FUN_0007c5a8、FUN_00045742，操作全局量 LAB_0007d306，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007d12a
// 地址：0x7d12a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007d12a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  iVar2 = *(int *)(param_1 + 0x60);
  iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
  if (*(int *)(param_1 + 0x6c) == 0) {
    if (iVar2 < iVar1 + -1) {
      local_c = FUN_00040136(*(undefined4 *)(param_1 + 0x54),iVar2 + 1);
    }
    else {
      local_c = FUN_00040136(*(undefined4 *)(param_1 + 0x54),iVar1 + -1);
      iVar1 = (**(code **)(param_1 + 0x28))(param_1,local_c,local_c);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 100) = 0x21;
        iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
        if (iVar1 == 0) {
          local_14 = 0;
          goto LAB_0007d306;
        }
      }
    }
  }
  else {
    local_c = *(int *)(param_1 + 0x6c);
  }
  if (local_c != 0) {
    if (*(int *)(param_2 + 0x28) == 0) {
      if (((*(uint *)(local_c + 0x28) & 2) != 0) && ((*(uint *)(local_c + 0x2c) & 2) == 0)) {
        *(undefined4 *)(param_1 + 100) = 0x23;
        iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
        if (iVar1 == 0) {
          local_14 = 0;
          goto LAB_0007d306;
        }
      }
      if ((*(uint *)(param_1 + 0x74) & 0x80) == 0) {
        *(undefined4 *)(param_1 + 100) = 0x2c;
        iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
        if (iVar1 == 0) {
          local_14 = 0;
          goto LAB_0007d306;
        }
      }
      if (((*(uint *)(param_1 + 0x74) & 8) == 0) &&
         (iVar1 = FUN_0007cc9c(param_1,*(undefined4 *)(param_1 + 0x6c)), iVar1 < 1)) {
        *(undefined4 *)(param_1 + 100) = 0x36;
        iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
        if (iVar1 == 0) {
          local_14 = 0;
          goto LAB_0007d306;
        }
      }
      if ((*(uint *)(param_2 + 0x1c) & 2) != 0) {
        *(undefined4 *)(param_1 + 100) = 0x29;
        iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
        if (iVar1 == 0) {
          local_14 = 0;
          goto LAB_0007d306;
        }
      }
    }
    if ((*(uint *)(param_1 + 0x74) & 0x40) == 0) {
      iVar1 = FUN_0007c5a8(param_1,param_2,1);
      if (iVar1 == 0) {
        local_14 = 0;
        goto LAB_0007d306;
      }
    }
    local_10 = FUN_00045742(local_c);
    if (local_10 == 0) {
      *(undefined4 *)(param_1 + 100) = 6;
      iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
      if (iVar1 == 0) {
        local_14 = 0;
        goto LAB_0007d306;
      }
    }
    else {
      iVar1 = FUN_000445f4(param_2,local_10);
      if (iVar1 < 1) {
        *(undefined4 *)(param_1 + 100) = 8;
        local_14 = (**(code **)(param_1 + 0x20))(0,param_1);
        if (local_14 == 0) goto LAB_0007d306;
      }
    }
  }
  local_14 = 1;
LAB_0007d306:
  FUN_000717dc(local_10);
  return local_14;
}
