// 功能：功能未能确认；函数体调用了 FUN_0008603c、FUN_0009ade6。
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
