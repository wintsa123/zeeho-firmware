// 功能：实现 RAND_DRBG_set_defaults：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "crypto/rand/drbg_lib.c"，并访问全局量 DAT_001dc0e0，根据条件分支处理。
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
