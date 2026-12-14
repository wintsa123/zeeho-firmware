// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00013fe2
// 地址：0x13fe2
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

float FUN_00013fe2(int param_1)

{
  float fVar1;
  float local_14;
  float local_10;
  uint local_c;

  local_10 = 0.0;
  if (*(int *)(param_1 + 4) == 1) {
    local_14 = 0.99;
  }
  else if (*(int *)(param_1 + 4) == 2) {
    local_14 = 0.01;
  }
  else {
    for (local_c = 0; local_c < 7; local_c = local_c + 1) {
      if (*(char *)(local_c + param_1 + 0x24) == '\x01') {
        fVar1 = (float)(**(code **)(**(int **)(param_1 + (local_c + 2) * 4) + 0x18))
                                 (*(undefined4 *)(param_1 + (local_c + 2) * 4));
        if (local_10 < fVar1) {
          *(uint *)(param_1 + 0x2c) = local_c;
          local_10 = fVar1;
        }
      }
    }
    local_14 = local_10;
  }
  return local_14;
}
