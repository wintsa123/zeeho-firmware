// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d82f4e、FUN_ram_02d10b6c、FUN_ram_02d7caf6、FUN_ram_02d7cc1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7d11a
// 地址：0x2d7d11a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7d11a(int param_1,int param_2)

{
  int iVar1;
  int local_34 [5];

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return -1;
  }
  iVar1 = FUN_ram_02d7cbbe(param_1,5000);
  if (iVar1 != 0) {
    return -0xd;
  }
  iVar1 = FUN_ram_02d82f4e(param_1,2,local_34);
  if (iVar1 == 0) {
    if (param_2 == 1) {
      FUN_ram_02d10b6c(local_34 + 1,0,0x10);
      if ((*(int *)(param_1 + 0x30) == 1) || (*(int *)(param_1 + 0x30) - 4U < 2)) {
        local_34[1] = 0x10;
        *(uint *)(*(int *)(local_34[0] + 0x1d0) + 0x18) =
             *(uint *)(*(int *)(local_34[0] + 0x1d0) + 0x18) | 9;
      }
    }
    else {
      local_34[1] = 1;
      local_34[2] = 0x2000041;
      local_34[3] = 0x414141;
      local_34[4] = 0x414141;
    }
    FUN_ram_02d7caf6(param_1,local_34 + 1,0,0x10006);
    *(uint *)(local_34[0] + 0x38) = *(uint *)(local_34[0] + 0x38) | 0x1000000;
  }
  FUN_ram_02d7cc1c(param_1,0);
  return iVar1;
}
