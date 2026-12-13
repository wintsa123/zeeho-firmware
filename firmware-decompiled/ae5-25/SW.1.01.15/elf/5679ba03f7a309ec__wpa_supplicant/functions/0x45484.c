// 功能：功能未能确认；可见返回表达式 param_1 == 0x2000。
// 名称：FUN_00045484
// 地址：0x45484
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00045484(int param_1)

{
  if ((((param_1 == 0x4000) || (param_1 == 0x20)) || (param_1 == 0x800)) || (param_1 == 0x1000)) {
    return true;
  }
  return param_1 == 0x2000;
}
