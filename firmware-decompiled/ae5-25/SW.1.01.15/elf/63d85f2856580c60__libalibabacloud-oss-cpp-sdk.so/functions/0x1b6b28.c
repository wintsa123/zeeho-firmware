// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_001b6b28
// 地址：0x1b6b28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b6b28(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_c;

  if (param_3 <= *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x70)) {
    local_c = param_3;
    do {
      iVar1 = local_c + -1;
      if (local_c == 0) {
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + param_3;
        return 1;
      }
      local_c = iVar1;
    } while (*(char *)(iVar1 + *(int *)(param_1 + 0x70)) == *(char *)(iVar1 + param_2));
  }
  return 0;
}
