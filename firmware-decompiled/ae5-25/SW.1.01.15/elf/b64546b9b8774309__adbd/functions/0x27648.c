// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00027648
// 地址：0x27648
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00027648(int param_1,int param_2,int param_3)

{
  int local_1c;
  int local_18;
  int local_c;

  local_c = param_2 + 1;
  local_1c = param_3;
  if (0x1e < param_3) {
    for (; 0 < local_1c; local_1c = local_1c >> 7) {
      local_c = local_c + 1;
    }
  }
  if (param_1 == 2) {
    local_c = local_c + 3;
  }
  else {
    local_c = local_c + 1;
    local_18 = param_2;
    if (0x7f < param_2) {
      for (; 0 < local_18; local_18 = local_18 >> 8) {
        local_c = local_c + 1;
      }
    }
  }
  return local_c;
}
