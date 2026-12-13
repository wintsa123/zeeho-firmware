// 功能：功能未能确认。
// 名称：phydm_get_thermal_offset
// 地址：0xfc390
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_get_thermal_offset(int param_1)

{
  int iVar1;

  if ((*(byte *)(param_1 + 0x6220) & 2) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(param_1 + 0x6293);
  }
  return iVar1;
}
