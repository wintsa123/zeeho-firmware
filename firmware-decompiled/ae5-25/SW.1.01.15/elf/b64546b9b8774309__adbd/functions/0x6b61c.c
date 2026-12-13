// 功能：功能未能确认；函数体调用了 FUN_0008b9e6。
// 名称：FUN_0006b61c
// 地址：0x6b61c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b61c(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0008b9e6(*(undefined4 *)(param_1 + 0x2c));
  }
  return 1;
}
