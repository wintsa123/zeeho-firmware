// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e960，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e9fe
// 地址：0x2e9fe
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e9fe(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int local_c;

  if (param_4 < 0) {
    for (local_c = param_4; local_c < 0; local_c = local_c + 1) {
      if (*(int *)(((param_3 + -1) - local_c) * 4 + param_2) != 0) {
        return 0xffffffff;
      }
    }
  }
  if (0 < param_4) {
    for (local_c = param_4; 0 < local_c; local_c = local_c + -1) {
      if (*(int *)((local_c + param_3 + -1) * 4 + param_1) != 0) {
        return 1;
      }
    }
  }
  uVar1 = FUN_0002e960(param_1,param_2,param_3);
  return uVar1;
}
