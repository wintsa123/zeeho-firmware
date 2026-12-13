// 功能：功能未能确认；可见对 DAT_c0804ff4 执行掩码为 0x80000000 的按位或操作。
// 名称：__hyp_stub_install_secondary
// 地址：0xc04118d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04118f0) */
/* WARNING: Removing unreachable block (ram,0xc041194e) */
/* WARNING: Removing unreachable block (ram,0xc041196e) */

void __hyp_stub_install_secondary(void)

{
  if (DAT_c0804ff4 == 0) {
    return;
  }
  DAT_c0804ff4 = DAT_c0804ff4 | 0x80000000;
  return;
}
