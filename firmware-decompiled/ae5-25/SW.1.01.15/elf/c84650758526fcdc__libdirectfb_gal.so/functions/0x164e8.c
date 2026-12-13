// 功能：功能未能确认。
// 名称：gal_is_dest_format
// 地址：0x164e8
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

bool gal_is_dest_format(int param_1,int param_2)

{
  bool bVar1;

  if (param_2 == 0x214612 || param_2 == 0x211780) {
    bVar1 = true;
  }
  else if (param_2 == 0x200801 || param_2 == 0x418c04) {
    bVar1 = true;
  }
  else {
    bVar1 = param_2 == 0x400c03 || (param_2 == 0x20061b || param_2 == 0x20079c);
    if ((param_2 != 0x400c03 && (param_2 != 0x20061b && param_2 != 0x20079c)) &&
       (bVar1 = false, *(char *)(param_1 + 0x1c) != '\0')) {
      if (param_2 != 0x214613 && param_2 != 0x20079d) {
        return param_2 == 0x200806 || param_2 == 0x118005;
      }
      bVar1 = true;
    }
  }
  return bVar1;
}
