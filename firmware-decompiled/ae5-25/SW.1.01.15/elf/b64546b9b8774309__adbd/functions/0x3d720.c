// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003d720
// 地址：0x3d720
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003d720(char *param_1,char *param_2,uint param_3)

{
  size_t sVar1;
  uint local_1c;
  char *local_18;
  char *local_14;
  int local_c;

  local_c = 0;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  while ((1 < local_1c && (*local_18 != '\0'))) {
    *local_14 = *local_18;
    local_c = local_c + 1;
    local_1c = local_1c - 1;
    local_18 = local_18 + 1;
    local_14 = local_14 + 1;
  }
  if (local_1c != 0) {
    *local_14 = '\0';
  }
  sVar1 = strlen(local_18);
  return local_c + sVar1;
}
