// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000acde4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002f818
// 地址：0x2f818
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002f818(int *param_1,int param_2)

{
  int extraout_r1;
  int extraout_r1_00;
  int local_10;
  int local_c;

  local_c = 0;
  if (param_2 == 0) {
    local_c = -1;
  }
  else {
    local_10 = param_1[1];
    while (local_10 = local_10 + -1, -1 < local_10) {
      FUN_000acde4(*(uint *)(local_10 * 4 + *param_1) >> 0x10 | local_c << 0x10,param_2);
      FUN_000acde4(*(uint *)(local_10 * 4 + *param_1) & 0xffff | extraout_r1 << 0x10,param_2);
      local_c = extraout_r1_00;
    }
  }
  return local_c;
}
