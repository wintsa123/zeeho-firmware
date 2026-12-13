// 功能：功能未能确认；可见将 3 写入 param_1 偏移 0x22 处的操作。
// 名称：FUN_0005d29c
// 地址：0x5d29c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005d29c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_1 + -4);
  *(undefined2 *)(param_1 + 0x22) = 3;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x26) = 0x3c00;
  *(undefined2 *)(param_1 + 0x2e) = 0x3c00;
  *(undefined1 **)(param_1 + 0x28) = &LAB_0001f400;
  *(undefined1 **)(param_1 + 0x30) = &LAB_0001f400;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar1 != (undefined4 *)(param_1 + 0x1c));
  return;
}
