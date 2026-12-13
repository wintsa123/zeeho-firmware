// 功能：功能未能确认；可见对 __udivsi3 的调用。
// 名称：sp_clk_get_pllc
// 地址：0xc0550d18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_clk_get_pllc(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = (_DAT_f0800220 & 0xfff) >> 0xb;
  uVar3 = _DAT_f0800220 >> 2;
  uVar1 = _DAT_f0800220 & 0x1ff;
  iVar2 = __udivsi3(27000000 >> ((_DAT_f0800220 & 0xffff) >> 0xf | _DAT_f0800224 & 2),
                    ((_DAT_f0800224 & 0x3f) >> 4) + 1);
  if ((int)((uVar3 & 2 | uVar4) << 0x1e) < 0) {
    iVar2 = iVar2 * 5;
  }
  if ((int)(uVar4 << 0x1f) < 0) {
    iVar2 = iVar2 * 3;
  }
  return (uVar1 >> 4) * iVar2 + iVar2;
}
