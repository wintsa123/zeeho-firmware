// 功能：功能未能确认；检查条件 param_1 == 0x2a2。
// 名称：FUN_00069a1a
// 地址：0x69a1a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069a1a(int param_1)

{
  if (param_1 == 0x2a2) {
    return 0x35;
  }
  if (param_1 < 0x2a3) {
    if (param_1 == 0x2a1) {
      return 0x36;
    }
    if (param_1 < 0x2a2) {
      if (param_1 == 0x40) {
        return 0x33;
      }
      if (param_1 == 0x2a0) {
        return 0x34;
      }
    }
  }
  return 0xffffffff;
}
