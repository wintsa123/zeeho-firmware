// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008c6c2
// 地址：0x8c6c2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c6c2(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int local_c;

  if (param_2[1] < param_3[1]) {
    local_14 = param_2;
    local_10 = param_3;
  }
  else {
    local_14 = param_3;
    local_10 = param_2;
  }
  piVar1 = param_1;
  if (param_1[2] < local_10[1]) {
    piVar1 = (int *)FUN_0002e05a(param_1,local_10[1]);
  }
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    for (local_c = 0; local_c < local_14[1]; local_c = local_c + 1) {
      *(uint *)(local_c * 4 + *param_1) =
           *(uint *)(local_c * 4 + *local_14) ^ *(uint *)(local_c * 4 + *local_10);
    }
    for (; local_c < local_10[1]; local_c = local_c + 1) {
      *(undefined4 *)(local_c * 4 + *param_1) = *(undefined4 *)(*local_10 + local_c * 4);
    }
    param_1[1] = local_10[1];
    local_1c = param_1[1];
    if (0 < local_1c) {
      local_18 = (int *)((local_1c + 0x3fffffff) * 4 + *param_1);
      while ((0 < local_1c && (*local_18 == 0))) {
        local_1c = local_1c + -1;
        local_18 = local_18 + -1;
      }
      param_1[1] = local_1c;
    }
    uVar2 = 1;
  }
  return uVar2;
}
