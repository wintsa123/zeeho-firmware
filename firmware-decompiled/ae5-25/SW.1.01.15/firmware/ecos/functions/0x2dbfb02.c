// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x480 处的操作。
// 名称：FUN_ram_02dbfb02
// 地址：0x2dbfb02
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfb02(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x480) = param_2;
  *(undefined4 *)(param_1 + 0x484) = param_3;
  return 0;
}
