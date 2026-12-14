// 功能：s2n 复合密码 aes128SHA256 设置解密密钥；入参 param_1、param_2，主要调用 EVP_CIPHER_CTX_set_padding、FUN_0054136a、EVP_EncryptInit_ex，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005422bc
// 地址：0x5422bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005422bc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  EVP_CIPHER *cipher;
  undefined4 uVar5;
  EVP_CIPHER_CTX *ctx;

  if (param_2[1] == 0x20) {
    EVP_CIPHER_CTX_set_padding((EVP_CIPHER_CTX *)*param_1,0);
    ctx = (EVP_CIPHER_CTX *)*param_1;
    cipher = (EVP_CIPHER *)FUN_0054136a();
    EVP_EncryptInit_ex(ctx,cipher,(ENGINE *)0x0,(uchar *)*param_2,(uchar *)0x0);
    uVar5 = 0;
  }
  else {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_composite_cipher_aes_sha.c:272"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x1800000a;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
