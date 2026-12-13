// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：RAND_DRBG_set_defaults
// 地址：0x132174
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RAND_DRBG_set_defaults(int param_1,uint param_2)

{
  if (2 < param_1 - 0x388U) {
    ERR_put_error(0x24,0x79,0x78,"crypto/rand/drbg_lib.c",0x8e);
    return 0;
  }
  if ((param_2 & 0xfffffffe) == 0) {
    DAT_001dc0e0 = param_1;
    DAT_001de1b0 = param_2;
    return 1;
  }
  ERR_put_error(0x24,0x79,0x84,"crypto/rand/drbg_lib.c",0x97);
  return 0;
}
