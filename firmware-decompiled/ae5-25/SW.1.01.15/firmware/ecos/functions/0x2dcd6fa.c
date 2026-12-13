// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_ram_02dcd6fa
// 地址：0x2dcd6fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd6fa(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return 1;
}
