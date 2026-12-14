// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071360
// 地址：0x71360
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00071360(int *param_1,int *param_2)

{
  int iVar1;

  if (*param_1 == *param_2) {
    if (param_1[3] != 0) {
      if ((*(int *)(param_1[3] + 0x48) != 0) &&
         (iVar1 = (**(code **)(param_1[3] + 0x48))(param_1,param_2), iVar1 < 1)) {
        return iVar1;
      }
      if (*(int *)(param_1[3] + 0x1c) != 0) {
        iVar1 = (**(code **)(param_1[3] + 0x1c))(param_1,param_2);
        return iVar1;
      }
    }
    iVar1 = -2;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
