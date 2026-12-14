// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d74c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007d4be
// 地址：0x7d4be
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d4be(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_c;

  if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 2) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) + 4;
  }
  iVar1 = FUN_0007d74c(**(undefined4 **)(*param_2 + 0x10),local_c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 100) = 0xd;
    *(int **)(param_1 + 0x68) = param_2;
    iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (0 < iVar1) {
    *(undefined4 *)(param_1 + 100) = 9;
    *(int **)(param_1 + 0x68) = param_2;
    iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0007d74c(*(undefined4 *)(*(int *)(*param_2 + 0x10) + 4),local_c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 100) = 0xe;
    *(int **)(param_1 + 0x68) = param_2;
    iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 100) = 10;
    *(int **)(param_1 + 0x68) = param_2;
    iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}
