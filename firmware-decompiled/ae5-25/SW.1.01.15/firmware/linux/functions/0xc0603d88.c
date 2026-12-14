// 功能：释放 RSA 加速器的动态状态与缓冲。
// 名称：sp_rsa_finit
// 地址：0xc0603d88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_rsa_finit(void)

{
  kfree(_DAT_c084b028);
  kfree(_DAT_c084b034);
  return;
}
