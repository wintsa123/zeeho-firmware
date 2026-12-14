// 功能：按当前时钟源选择 PLLC 或 PLLH 子时钟计算 Cortex-A7 频率。
// 名称：sp_clk_get_ca7
// 地址：0xc0550f58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sp_clk_get_ca7(void)

{
  uint uVar1;

  if (_DAT_f0800200 << 0x1c < 0) {
    if ((_DAT_f0800268 & 0xf) < 0xc) {
      uVar1 = sp_clk_lookup_pllh_subclk_part_0();
      return uVar1;
    }
    return 0;
  }
  if (_DAT_f0800200 << 0x1d < 0) {
    uVar1 = sp_clk_get_pllc();
    return uVar1 >> 1;
  }
  uVar1 = sp_clk_get_pllc();
  return uVar1;
}
