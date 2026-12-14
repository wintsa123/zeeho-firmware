// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076532、FUN_0007e99e、FUN_0007e9fc、FUN_00076548，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007e90e
// 地址：0x7e90e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007e90e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int local_c;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    local_c = FUN_00076532();
    if (local_c == 0) {
      return 0;
    }
  }
  else {
    local_c = *param_1;
  }
  iVar1 = FUN_0007e99e(local_c,param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_0007e9fc(local_c,param_3,param_4,param_5), iVar1 == 0)) {
    if ((param_1 == (int *)0x0) || (local_c != *param_1)) {
      FUN_00076548(local_c);
    }
    local_c = 0;
  }
  else if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    *param_1 = local_c;
  }
  return local_c;
}
