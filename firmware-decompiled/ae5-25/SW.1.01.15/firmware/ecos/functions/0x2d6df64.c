// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02d6df64
// 地址：0x2d6df64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6df64(undefined1 *param_1)

{
  if (param_1 == (undefined1 *)0x0) {
    return 0xfffffff6;
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  return 0;
}
