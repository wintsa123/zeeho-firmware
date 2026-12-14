// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0009ade6、FUN_000412d4，操作全局量 DAT_000d9268、DAT_000d926c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00042988
// 地址：0x42988
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00042988(void)

{
  int *piVar1;

  FUN_0008603c(DAT_000d9268);
  FUN_0008603c(DAT_000d926c);
  if (DAT_000d924c._1_1_ != '\0') {
    FUN_0009ade6(&DAT_000d9274);
  }
  FUN_0008603c(DAT_000d9270);
  for (piVar1 = (int *)DAT_000d9294; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_0008603c(piVar1[1]);
    FUN_0009ade6(piVar1 + 2);
  }
  FUN_000412d4();
  return;
}
