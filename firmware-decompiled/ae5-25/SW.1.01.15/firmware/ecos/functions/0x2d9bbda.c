// 功能：功能未能确认。
// 名称：FUN_ram_02d9bbda
// 地址：0x2d9bbda
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d9bbda(byte *param_1)

{
  byte bVar1;

  bVar1 = *param_1;
  if (bVar1 == 0x17) {
LAB_ram_02d9bc06:
    return param_1[1] - 0x2d < 3;
  }
  if (bVar1 < 0x18) {
    if (bVar1 == 0x10) {
LAB_ram_02d9bbfa:
      return param_1[1] - 0x20 < 0x10;
    }
  }
  else {
    if (bVar1 == 0x18) goto LAB_ram_02d9bbfa;
    if (bVar1 == 0x1f) goto LAB_ram_02d9bc06;
  }
  return false;
}
