// 功能：释放 memremap 映射：若虚拟地址落在 ioremap 区域则调用 iounmap，RAM 直接映射区域无需释放。
// 名称：memunmap
// 地址：0xc0460890
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memunmap(uint param_1)

{
  if (param_1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_1) {
    iounmap();
    return;
  }
  return;
}
