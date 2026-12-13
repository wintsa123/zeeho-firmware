// 功能：功能未能确认；函数体调用了 FUN_00097222、FUN_0005551c。
// 名称：FUN_00055e08
// 地址：0x55e08
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055e08(void)

{
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  FUN_00097222();
  FUN_0005551c();
  return;
}
