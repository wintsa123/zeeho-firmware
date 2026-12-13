// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xe80 处的操作。
// 名称：FUN_ram_02d809ea
// 地址：0x2d809ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d809ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xe80) = param_3;
  *(undefined4 *)(param_1 + 0xe84) = param_4;
  return 0;
}
