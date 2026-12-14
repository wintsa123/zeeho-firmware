// 功能：查询 MFD 媒体域模式：依次检查 f0800008 的 0xc000、f080000c 低 3 位、f080001c 低 16 位全 1、f0800020 低 2 位全 1，全部满足才返回真。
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
