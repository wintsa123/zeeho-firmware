// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea74、FUN_0008603c、FUN_0004f3bc、FUN_0005551c，操作全局量 DAT_000d91bc、DAT_000d9ad4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00051764
// 地址：0x51764
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00051764(void)

{
  undefined4 *puVar1;

  puVar1 = DAT_000d91bc;
  if (DAT_000d91bc == &DAT_000d9ad4) {
    return;
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  if (-1 < (int)puVar1[2]) {
    FUN_0009ea74();
  }
  FUN_0008603c(puVar1[6]);
  while (puVar1[7] != 0) {
    FUN_0004f3bc();
  }
  DAT_000d91bc = (undefined4 *)*puVar1;
  FUN_0008603c(puVar1);
  FUN_0005551c();
  return;
}
