// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x83 处的操作。
// 名称：FUN_ram_02e01d78
// 地址：0x2e01d78
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e01d78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_4;
  param_1[0x48] = param_1[6] & 0x1ff;
  param_1[0x47] = 0;
  *(undefined2 *)(param_1 + 0x83) = 0;
  return 0;
}
