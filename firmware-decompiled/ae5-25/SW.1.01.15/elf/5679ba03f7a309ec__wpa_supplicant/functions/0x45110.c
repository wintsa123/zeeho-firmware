// 功能：功能未能确认。
// 名称：FUN_00045110
// 地址：0x45110
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00045110(uint param_1)

{
  if ((((param_1 == 0x8000) || (param_1 == 0x400000)) || (param_1 == 0x800000)) ||
     (param_1 == 0x1000000)) {
    return true;
  }
  return (param_1 & 0x3f0c00) != 0;
}
