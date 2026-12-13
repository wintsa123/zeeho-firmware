// 功能：功能未能确认。
// 名称：FUN_ram_02d14b68
// 地址：0x2d14b68
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d14b68(int param_1,uint param_2,int param_3,uint param_4)

{
  if (((param_2 >> 0x14 & 0x7ff) == 0x7ff) && ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
    return true;
  }
  if ((param_4 >> 0x14 & 0x7ff) == 0x7ff) {
    return (param_4 & 0xfffff) != 0 || param_3 != 0;
  }
  return false;
}
