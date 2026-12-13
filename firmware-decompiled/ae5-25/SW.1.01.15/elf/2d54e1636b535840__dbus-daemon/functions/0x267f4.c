// 功能：功能未能确认；函数体调用了 FUN_0002fa28、FUN_0002b270。
// 名称：FUN_000267f4
// 地址：0x267f4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000267f4(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x54) == 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x70);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x44);
  }
  FUN_0002fa28(param_1 + 0x54,param_2);
  FUN_0002b270(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 0x58));
  FUN_0002b2ec(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 0x78));
  return;
}
