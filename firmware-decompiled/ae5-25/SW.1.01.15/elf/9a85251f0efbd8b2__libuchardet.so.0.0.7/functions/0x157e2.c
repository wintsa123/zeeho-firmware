// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x198、0x1fc。
// 名称：FUN_000157e2
// 地址：0x157e2
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

float FUN_000157e2(int param_1)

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
    for (local_c = 0; local_c < 100; local_c = local_c + 1) {
      if (*(char *)(local_c + param_1 + 0x198) == '\x01') {
        fVar1 = (float)(**(code **)(**(int **)(param_1 + (local_c + 2) * 4) + 0x18))
                                 (*(undefined4 *)(param_1 + (local_c + 2) * 4));
        if (local_10 < fVar1) {
          *(uint *)(param_1 + 0x1fc) = local_c;
          local_10 = fVar1;
        }
      }
    }
    local_14 = local_10;
  }
  return local_14;
}
