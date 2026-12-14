// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_type、ERR_put_error、RSA_X931_hash_id，使用字符串 "crypto/rsa/rsa_pmeth.c"，并访问全局量 LAB_0013c01c，根据条件分支处理。
// 名称：FUN_0013bfb8
// 地址：0x13bfb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013bfb8(EVP_MD *param_1,int param_2)

{
  int iVar1;

  iVar1 = EVP_MD_type(param_1);
  if (param_2 == 3) {
    ERR_put_error(4,0x8c,0x8d,"crypto/rsa/rsa_pmeth.c",0x167);
    return 0;
  }
  if (param_2 == 5) {
    iVar1 = RSA_X931_hash_id(iVar1);
    if (iVar1 == -1) {
      ERR_put_error(4,0x8c,0x8e,"crypto/rsa/rsa_pmeth.c",0x16d);
      return 0;
    }
    return 1;
  }
  if (iVar1 < 0x76) {
    if (0x5e < iVar1) {
      if ((1 << (iVar1 - 0x5fU & 0xff) & 0x480001U) != 0) {
        return 1;
      }
      goto LAB_0013c01c;
    }
    if (iVar1 < 5) {
      if (iVar1 < 3) goto LAB_0013c01c;
    }
    else if (iVar1 != 0x40) goto LAB_0013c01c;
  }
  else if (iVar1 < 0x2a4) {
    if ((iVar1 < 0x2a0) && (iVar1 != 0x101)) {
LAB_0013c01c:
      ERR_put_error(4,0x8c,0x9d,"crypto/rsa/rsa_pmeth.c",0x185);
      return 0;
    }
  }
  else if (3 < iVar1 - 0x448U) goto LAB_0013c01c;
  return 1;
}
