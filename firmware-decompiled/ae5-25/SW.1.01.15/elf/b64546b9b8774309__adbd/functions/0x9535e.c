// 功能：功能未能确认；函数体调用了 FUN_0008b9e6。
// 名称：FUN_0009535e
// 地址：0x9535e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009535e(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0008b9e6(*(undefined4 *)(param_1 + 0x20));
  }
  return 1;
}
