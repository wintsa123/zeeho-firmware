// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_000d9ee4
// 地址：0xd9ee4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000d9ee4(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 2;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uVar1 = uVar1 | 8;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    uVar1 = uVar1 | 4;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    uVar1 = uVar1 | 0x40;
  }
  if ((int)(param_1 << 0x1a) < 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((int)(param_1 << 0x19) < 0) {
    uVar1 = uVar1 | 0x80;
  }
  return uVar1;
}
