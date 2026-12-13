// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002026a
// 地址：0x2026a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0002026a(int param_1)

{
  if (param_1 == 0) {
    return 0xff;
  }
  if (param_1 < -0x6e) {
    return 0;
  }
  if (param_1 < 1) {
    return (param_1 + 0x6e) * 2 & 0xff;
  }
  return 0xdc;
}
