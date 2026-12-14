// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000、0xffffffff。
// 名称：FUN_0008da0e
// 地址：0x8da0e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008da0e(int *param_1,int param_2,int param_3)

{
  uint local_18;
  int local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  if (param_1[1] == 0) {
    local_14 = 0;
  }
  else {
    local_c = param_1[1];
    while (local_c = local_c + -1, -1 < local_c) {
      if (*(int *)(local_c * 4 + *param_1) != 0) {
        local_18 = 0x80000000;
        for (local_10 = 0x1f; -1 < local_10; local_10 = local_10 + -1) {
          if ((local_18 & *(uint *)(local_c * 4 + *param_1)) != 0) {
            if (local_14 < param_3) {
              *(int *)(local_14 * 4 + param_2) = local_10 + local_c * 0x20;
            }
            local_14 = local_14 + 1;
          }
          local_18 = local_18 >> 1;
        }
      }
    }
    if (local_14 < param_3) {
      *(undefined4 *)(local_14 * 4 + param_2) = 0xffffffff;
      local_14 = local_14 + 1;
    }
  }
  return local_14;
}
