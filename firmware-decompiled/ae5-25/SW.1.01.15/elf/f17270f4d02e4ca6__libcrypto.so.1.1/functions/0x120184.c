// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：FIPS_mode_set
// 地址：0x120184
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FIPS_mode_set(int r)

{
  if (r == 0) {
    return 1;
  }
  ERR_put_error(0xf,0x6d,0x65,"crypto/o_fips.c",0x16);
  return 0;
}
