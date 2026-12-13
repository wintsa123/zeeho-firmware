// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x44 处的操作。
// 名称：FUN_0803e0d8
// 地址：0x803e0d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803e0d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0803d674();
  if (*(char *)(param_1 + 0x44) == -1) {
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  if (*(char *)(param_1 + 0x45) == -1) {
    *(undefined1 *)(param_1 + 0x45) = 0;
  }
  FUN_0803d6b8();
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_0803e880(param_1 + 0x24,param_2,param_3);
  }
  FUN_0803d9e4(param_1);
  return;
}
