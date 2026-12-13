// 功能：功能未能确认。
// 名称：psu_media_mfd_mode_q
// 地址：0xc041c7d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool psu_media_mfd_mode_q(void)

{
  if ((((_DAT_f0800008 & 0xc000) == 0xc000) && ((_DAT_f080000c & 7) == 7)) &&
     ((~_DAT_f080001c & 0xfffc) == 0)) {
    return (_DAT_f0800020 & 3) == 3;
  }
  return false;
}
