// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa20 处的操作。
// 名称：FUN_ram_02de3cae
// 地址：0x2de3cae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de3cae(int param_1)

{
  *(undefined4 *)(param_1 + 0xa20) = 0;
  *(undefined4 *)(param_1 + 0xa24) = 0;
  *(undefined4 *)(param_1 + 0xa10) = 0;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  *(undefined4 *)(param_1 + 0xaa0) = 0;
  *(undefined4 *)(param_1 + 0xaa4) = 0;
  *(undefined4 *)(param_1 + 0xab8) = 0;
  return;
}
