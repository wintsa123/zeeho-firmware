// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、strcmp、FUN_00040136，操作全局量 DAT_000e4c74，根据条件分支处理，返回处理结果。
// 名称：FUN_0002b264
// 地址：0x2b264
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002b264(int *param_1,int *param_2)

{
  int iVar1;
  int local_c;

  local_c = *param_1 - *param_2;
  if (local_c == 0) {
    if ((DAT_000e4c74 == 0) || (iVar1 = FUN_00040112(DAT_000e4c74), iVar1 <= *param_1)) {
      local_c = strcmp((char *)param_1[2],(char *)param_2[2]);
    }
    else {
      iVar1 = FUN_00040136(DAT_000e4c74,*param_1);
      local_c = (**(code **)(iVar1 + 4))(param_1[2],param_2[2]);
    }
  }
  return local_c;
}
