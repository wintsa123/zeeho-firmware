// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x7d8 处的操作。
// 名称：FUN_ram_02dba8b2
// 地址：0x2dba8b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba8b2(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x7d8) == 0) {
    *(undefined4 *)(param_1 + 0x7d8) = param_2;
    return 0;
  }
  return 10;
}
