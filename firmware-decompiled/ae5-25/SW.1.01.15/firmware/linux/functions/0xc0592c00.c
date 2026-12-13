// 功能：功能未能确认；可见对 crypto_destroy_tfm、free_pages 的调用。
// 名称：zcomp_strm_free
// 地址：0xc0592c00
// 组件：Linux
// 反编译器：Ghidra 12.2

void zcomp_strm_free(undefined4 *param_1)

{
  uint uVar1;

  uVar1 = param_1[1];
  if ((uVar1 != 0) && (uVar1 < 0xfffff001)) {
    crypto_destroy_tfm(uVar1);
  }
  free_pages(*param_1,1);
  kfree(param_1);
  return;
}
