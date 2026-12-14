// 功能：实现 TS_RESP_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error、EVP_sha256，使用字符串 "crypto/ts/ts_rsp_sign.c"，并访问全局量 LAB_00152e88_1，根据条件分支处理。
// 名称：TS_RESP_CTX_new
// 地址：0x152a08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int TS_RESP_CTX_new(void)

{
  int iVar1;
  EVP_MD *pEVar2;

  iVar1 = CRYPTO_zalloc(0x58,"crypto/ts/ts_rsp_sign.c",0x7c);
  if (iVar1 == 0) {
    ERR_put_error(0x2f,0x7f,0x41,"crypto/ts/ts_rsp_sign.c",0x7d);
  }
  else {
    pEVar2 = EVP_sha256();
    *(undefined4 *)(iVar1 + 0x34) = 0x152dcd;
    *(undefined4 *)(iVar1 + 0x3c) = 0x152ea9;
    *(undefined1 **)(iVar1 + 0x44) = &LAB_00152e88_1;
    *(EVP_MD **)(iVar1 + 8) = pEVar2;
  }
  return iVar1;
}
