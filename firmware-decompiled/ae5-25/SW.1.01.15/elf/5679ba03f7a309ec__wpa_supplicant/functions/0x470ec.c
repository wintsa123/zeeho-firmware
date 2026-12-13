// 功能：功能未能确认；检查 param_1 与掩码 8 按位与的结果是否为零。
// 名称：FUN_000470ec
// 地址：0x470ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000470ec(uint param_1)

{
  undefined4 uVar1;

  if ((int)(param_1 << 0x16) < 0) {
    return 0x200;
  }
  if ((int)(param_1 << 0x17) < 0) {
    return 0x100;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    return 0x10;
  }
  if ((int)(param_1 << 0x19) < 0) {
    return 0x40;
  }
  if ((int)(param_1 << 0x11) < 0) {
    return 0x4000;
  }
  if ((param_1 & 8) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
