// 功能：功能未能确认；可见将 0 写入 param_1 偏移 800 处的操作。
// 名称：FUN_ram_02d7e2e2
// 地址：0x2d7e2e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e2e2(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 800) = 0;
    *(undefined4 *)(param_1 + 0x324) = 0;
    *(undefined4 *)(param_1 + 0x318) = 0;
    *(undefined4 *)(param_1 + 0x31c) = 0;
  }
  return;
}
