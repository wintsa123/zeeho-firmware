// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000135ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012812
// 地址：0x12812
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00012812(int *param_1)

{
  int iVar1;

  if (param_1[1] == 0) {
    iVar1 = *(int *)(*param_1 + 4);
  }
  else {
    iVar1 = *(int *)(param_1[1] + 8);
  }
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    return;
  }
  FUN_000135ec();
  return;
}
