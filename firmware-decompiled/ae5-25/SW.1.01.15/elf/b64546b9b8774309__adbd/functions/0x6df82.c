// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006df58、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0006df82
// 地址：0x6df82
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006df82(int param_1,char *param_2)

{
  int iVar1;
  int local_14;
  int local_c;

  local_c = 0;
  local_14 = param_1;
  while ((iVar1 = FUN_0006df58(local_14), iVar1 == 0 &&
         (iVar1 = strcmp(*(char **)(local_14 + 4),param_2), iVar1 != 0))) {
    local_c = local_c + 1;
    local_14 = local_14 + 0x10;
  }
  iVar1 = FUN_0006df58(local_14);
  if (iVar1 != 0) {
    local_c = -1;
  }
  return local_c;
}
