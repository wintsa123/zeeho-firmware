// 功能：功能未能确认；检查 param_1 与掩码 0x40 按位与的结果是否为零。
// 名称：FUN_000d9ea8
// 地址：0xd9ea8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d9ea8(uint param_1)

{
  undefined4 uVar1;

  if ((int)(param_1 << 0x1f) < 0) {
    return 0;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    return 1;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    return 3;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    return 2;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    return 4;
  }
  if ((int)(param_1 << 0x1a) < 0) {
    return 5;
  }
  if ((param_1 & 0x40) == 0) {
    uVar1 = 7;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}
