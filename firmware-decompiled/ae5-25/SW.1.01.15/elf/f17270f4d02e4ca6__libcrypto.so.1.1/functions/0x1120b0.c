// 功能：实现 HMAC_CTX_reset：清理、释放相关资源或注销对象；调用 EVP_MD_CTX_reset、OPENSSL_cleanse、EVP_MD_CTX_new，操作全局量 LAB_001120f2、LAB_001120e0，根据条件分支处理，读写参数对象字段。
// 名称：HMAC_CTX_reset
// 地址：0x1120b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 HMAC_CTX_reset(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  EVP_MD_CTX_reset(param_1[2]);
  EVP_MD_CTX_reset(param_1[3]);
  EVP_MD_CTX_reset(param_1[1]);
  *param_1 = 0;
  param_1[4] = 0;
  OPENSSL_cleanse(param_1 + 5,0x90);
  if (param_1[2] == 0) {
    iVar2 = EVP_MD_CTX_new();
    param_1[2] = iVar2;
    uVar1 = 0;
    if (iVar2 == 0) goto LAB_001120f2;
  }
  if (param_1[3] == 0) {
    iVar2 = EVP_MD_CTX_new();
    param_1[3] = iVar2;
    if (iVar2 != 0) goto LAB_001120e0;
  }
  else {
LAB_001120e0:
    if (param_1[1] != 0) {
      return 1;
    }
    iVar2 = EVP_MD_CTX_new();
    param_1[1] = iVar2;
    if (iVar2 != 0) {
      return 1;
    }
  }
  uVar1 = param_1[2];
LAB_001120f2:
  EVP_MD_CTX_reset(uVar1);
  EVP_MD_CTX_reset(param_1[3]);
  EVP_MD_CTX_reset(param_1[1]);
  *param_1 = 0;
  param_1[4] = 0;
  OPENSSL_cleanse(param_1 + 5,0x90);
  return 0;
}
