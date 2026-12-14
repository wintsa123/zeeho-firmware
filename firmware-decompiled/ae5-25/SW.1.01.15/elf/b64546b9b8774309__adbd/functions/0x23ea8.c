// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023c62、FUN_00040112、FUN_00040136、FUN_000400e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023ea8
// 地址：0x23ea8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00023ea8(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  if ((*param_2 & 6) == 0) {
    FUN_00023c62(param_1,param_2[4],*param_2 & 0x400);
  }
  else {
    local_10 = *param_1;
    local_c = 0;
    while( true ) {
      iVar1 = FUN_00040112(local_10);
      if (iVar1 <= local_c) break;
      local_14 = FUN_00040136(local_10,local_c);
      FUN_00023c62(&local_14,param_2[4],0);
      local_c = local_c + 1;
    }
    FUN_000400e2(local_10);
    *param_1 = 0;
  }
  return;
}
