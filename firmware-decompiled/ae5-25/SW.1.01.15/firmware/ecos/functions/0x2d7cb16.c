// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_ram_02d7cb16
// 地址：0x2d7cb16
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7cb16(int param_1)

{
  if ((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return 0;
  }
  return 0xffffffff;
}
