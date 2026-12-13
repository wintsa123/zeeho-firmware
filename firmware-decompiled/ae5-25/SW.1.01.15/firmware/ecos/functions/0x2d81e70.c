// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xb8 处的操作。
// 名称：FUN_ram_02d81e70
// 地址：0x2d81e70
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d81e70(int param_1,undefined4 param_2)

{
  if ((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) {
    *(undefined4 *)(param_1 + 0xb8) = param_2;
    return 0;
  }
  return 0xffffffff;
}
