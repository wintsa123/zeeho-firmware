// 功能：功能未能确认；函数体调用了 FUN_0009fd26、FUN_0008a560。
// 名称：FUN_00055bfc
// 地址：0x55bfc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055bfc(undefined4 param_1)

{
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  FUN_0009fd26(10,param_1);
  FUN_0008a560(param_1);
  FUN_0005551c();
  return;
}
