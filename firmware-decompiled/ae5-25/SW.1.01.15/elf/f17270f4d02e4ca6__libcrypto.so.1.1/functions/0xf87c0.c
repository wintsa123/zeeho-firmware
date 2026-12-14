// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_md_null、ERR_put_error，使用字符串 "crypto/ec/ecx_meth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000f87c0
// 地址：0xf87c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f87c0(void)

{
  EVP_MD *pEVar1;
  EVP_MD *in_r3;

  if ((in_r3 == (EVP_MD *)0x0) || (pEVar1 = EVP_md_null(), in_r3 == pEVar1)) {
    return 1;
  }
  ERR_put_error(0x10,0x10f,0x8a,"crypto/ec/ecx_meth.c",0x32b);
  return 0;
}
