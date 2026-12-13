// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_ram_02e699c2
// 地址：0x2e699c2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e699c2(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_02e69686(param_1,param_3);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
