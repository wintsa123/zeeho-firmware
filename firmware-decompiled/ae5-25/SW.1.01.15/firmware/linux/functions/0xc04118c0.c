// 功能：将 0 写入 DAT_c0804ff4。
// 名称：__hyp_stub_install
// 地址：0xc04118c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04118f0) */
/* WARNING: Removing unreachable block (ram,0xc041194e) */
/* WARNING: Removing unreachable block (ram,0xc041196e) */
/* WARNING: Removing unreachable block (ram,0xc04118e2) */

void __hyp_stub_install(void)

{
  DAT_c0804ff4 = 0;
  return;
}
