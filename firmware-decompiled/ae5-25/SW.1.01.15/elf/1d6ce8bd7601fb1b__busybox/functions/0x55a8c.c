// 功能：功能未能确认；函数体调用了 FUN_0009ca14、FUN_0005551c。
// 名称：FUN_00055a8c
// 地址：0x55a8c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055a8c(undefined4 param_1)

{
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  FUN_0009ca14(param_1,&DAT_000d9120);
  FUN_0005551c();
  return;
}
