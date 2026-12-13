// 功能：功能未能确认；检查 param_1[0xb8] 与掩码 0x2400 按位与的结果是否为零。
// 名称：FUN_0004a074
// 地址：0x4a074
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a074(undefined4 *param_1)

{
  if (*(int *)(param_1[0x33] + 0x274) != 0) {
    return 0;
  }
  if ((param_1[0xb8] & 0x2400) == 0) {
    if ((param_1[0xb8] & 0x200) == 0) {
      return 0;
    }
    if (*(int *)(*(int *)*param_1 + 0x18) == 0) {
      if ((uint)param_1[0x70] < 4) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}
