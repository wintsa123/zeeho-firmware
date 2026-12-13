// 功能：功能未能确认；可见将 0x18000000 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_0006b2d0
// 地址：0x6b2d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006b2d0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0x18000000;
  *(undefined4 *)(param_1 + 0x18) = 0x20000000;
  *(undefined4 *)(param_1 + 0x1c) = 0x20000000;
  *(undefined4 *)(param_1 + 0x10) = 0x2c000000;
  *(undefined4 *)(param_1 + 0x14) = 0x2c000000;
  *(undefined1 **)(param_1 + 0x20) = &LAB_000bc4c0;
  *(undefined **)(param_1 + 0x24) = &DAT_000bc498;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
