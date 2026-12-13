// 功能：功能未能确认；函数体调用了 FUN_00095586、FUN_0008603c。
// 名称：FUN_00055538
// 地址：0x55538
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055538(void)

{
  undefined4 *puVar1;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  puVar1 = (undefined4 *)*DAT_000d9bc0;
  *DAT_000d9bc0 = *puVar1;
  if (puVar1[2] == 1) {
    FUN_00095586(puVar1[1]);
  }
  FUN_0008603c(puVar1);
  FUN_0005551c();
  return;
}
