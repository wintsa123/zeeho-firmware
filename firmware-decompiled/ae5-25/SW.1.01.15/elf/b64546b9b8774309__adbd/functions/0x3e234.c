// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d94e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e234
// 地址：0x3e234
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003e234(int param_1)

{
  int iVar1;
  int iVar2;
  int local_14;

  local_14 = param_1;
  do {
    if (local_14 == 0) {
      return;
    }
    iVar1 = *(int *)(local_14 + 0x2c);
    iVar2 = *(int *)(local_14 + 0x24);
    FUN_0003d94e(local_14);
    local_14 = iVar2;
  } while (iVar1 < 2);
  return;
}
