// 功能：功能未能确认。
// 名称：psu_media_imgdec_mode_q
// 地址：0xc041c818
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool psu_media_imgdec_mode_q(void)

{
  return (_DAT_f080000c & 0x80008000) == 0x8000 && (_DAT_f0800010 & 0xf000f) == 0xf;
}
