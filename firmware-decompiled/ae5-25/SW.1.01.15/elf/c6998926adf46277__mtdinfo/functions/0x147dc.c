// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145c8、FUN_00014460，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000147dc
// 地址：0x147dc
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

undefined4 FUN_000147dc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_a8 [40];

  iVar1 = FUN_000145c8(local_a8);
  if (iVar1 == 0) {
    param_1[1] = 0x7fffffff;
    while (iVar1 = FUN_00014460(local_a8), uVar2 = 0, iVar1 != 0) {
      *param_1 = *param_1 + 1;
      if (param_1[2] < local_a8[0]) {
        param_1[2] = local_a8[0];
      }
      if (local_a8[0] < param_1[1]) {
        param_1[1] = local_a8[0];
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
