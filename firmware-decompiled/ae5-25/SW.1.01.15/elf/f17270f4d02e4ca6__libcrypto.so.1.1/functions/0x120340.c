// 功能：实现 OPENSSL_hexstr2buf：处理相关业务逻辑；调用 strlen、CRYPTO_malloc、ERR_put_error、OPENSSL_hexchar2int、CRYPTO_free，使用字符串 "crypto/o_str.c"，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_hexstr2buf
// 地址：0x120340
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

byte * OPENSSL_hexstr2buf(char *param_1,int *param_2)

{
  char cVar1;
  size_t sVar2;
  byte *ptr;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  sVar2 = strlen(param_1);
  ptr = CRYPTO_malloc(sVar2 >> 1,"crypto/o_str.c",0x9c);
  pbVar6 = ptr;
  if (ptr == (byte *)0x0) {
    ERR_put_error(0xf,0x76,0x41,"crypto/o_str.c",0x9d);
    return (byte *)0x0;
  }
  while( true ) {
    do {
      pcVar3 = param_1;
      cVar1 = *pcVar3;
      if (cVar1 == '\0') {
        if (param_2 == (int *)0x0) {
          return ptr;
        }
        *param_2 = (int)pbVar6 - (int)ptr;
        return ptr;
      }
      param_1 = pcVar3 + 1;
    } while (cVar1 == ':');
    param_1 = pcVar3 + 2;
    if (pcVar3[1] == '\0') break;
    uVar4 = OPENSSL_hexchar2int(pcVar3[1]);
    uVar5 = OPENSSL_hexchar2int(cVar1);
    if ((int)(uVar4 | uVar5) < 0) {
      CRYPTO_free(ptr);
      ERR_put_error(0xf,0x76,0x66,"crypto/o_str.c",0xaf);
      return (byte *)0x0;
    }
    *pbVar6 = (byte)uVar4 | (byte)(uVar5 << 4);
    pbVar6 = pbVar6 + 1;
  }
  ERR_put_error(0xf,0x76,0x67,"crypto/o_str.c",0xa6);
  CRYPTO_free(ptr);
  return (byte *)0x0;
}
