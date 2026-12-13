// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x74 处的操作。
// 名称：FUN_ram_02de6476
// 地址：0x2de6476
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de6476(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x5c) < 2) {
    return 0xffffffde;
  }
  *(undefined4 *)(param_1 + 0x74) = param_2;
  return 0;
}
