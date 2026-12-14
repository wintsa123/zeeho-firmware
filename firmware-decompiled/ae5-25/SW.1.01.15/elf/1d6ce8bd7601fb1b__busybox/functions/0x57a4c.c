// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000578e0、FUN_0005551c、FUN_00053acc、FUN_00055f6c、FUN_0009bf2c，操作全局量 DAT_000d9a5c、DAT_000d91c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057a4c
// 地址：0x57a4c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00057a4c(int param_1)

{
  undefined4 uVar1;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  while (*(char *)(param_1 + 0x18) == '\0') {
    FUN_000578e0(1,param_1);
  }
  FUN_0005551c();
  uVar1 = FUN_00053acc(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1e) < 0) {
    FUN_00055f6c(DAT_000d91c0,*(undefined4 *)(DAT_000d9a5c + 8));
    if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1f) < 0) {
      FUN_0009bf2c(2);
    }
  }
  if (*(char *)(param_1 + 0x18) == '\x02') {
    FUN_00055788(param_1);
  }
  return uVar1;
}
