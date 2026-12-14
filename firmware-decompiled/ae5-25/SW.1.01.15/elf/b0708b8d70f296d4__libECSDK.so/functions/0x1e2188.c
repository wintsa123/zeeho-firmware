// 功能：实现 PEM_get_EVP_CIPHER_INFO：查询、读取或获取所需数据；调用 strncmp、ERR_put_error、EVP_get_cipherbyname、memset，使用字符串 "Proc-Type:"，根据条件分支处理，包含循环遍历。
// 名称：PEM_get_EVP_CIPHER_INFO
// 地址：0x1e2188
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_get_EVP_CIPHER_INFO(char *header,EVP_CIPHER_INFO *cipher)

{
  byte bVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  byte *pbVar4;
  uint uVar5;
  uchar *__s;
  char *__s1;
  uint uVar6;
  size_t __n;
  int iVar7;
  char cVar8;
  byte *pbVar9;
  bool bVar10;

  __s = cipher->iv;
  cipher->cipher = (EVP_CIPHER *)0x0;
  cipher->iv[0] = '\0';
  cipher->iv[1] = '\0';
  cipher->iv[2] = '\0';
  cipher->iv[3] = '\0';
  cipher->iv[4] = '\0';
  cipher->iv[5] = '\0';
  cipher->iv[6] = '\0';
  cipher->iv[7] = '\0';
  cipher->iv[8] = '\0';
  cipher->iv[9] = '\0';
  cipher->iv[10] = '\0';
  cipher->iv[0xb] = '\0';
  cipher->iv[0xc] = '\0';
  cipher->iv[0xd] = '\0';
  cipher->iv[0xe] = '\0';
  cipher->iv[0xf] = '\0';
  if ((header != (char *)0x0) && (*header != '\0' && *header != '\n')) {
    iVar2 = strncmp(header,"Proc-Type: ",0xb);
    if (iVar2 != 0) {
      ERR_put_error(9,0x6b,0x6b,"pem_lib.c",0x1ee);
      return 0;
    }
    if (header[0xb] != '4') {
      return 0;
    }
    if (header[0xc] != ',') {
      return 0;
    }
    __s1 = header + 0xd;
    iVar2 = strncmp(__s1,"ENCRYPTED",9);
    if (iVar2 != 0) {
      ERR_put_error(9,0x6b,0x6a,"pem_lib.c",0x1f9);
      return 0;
    }
    cVar8 = header[0xd];
    if (cVar8 != '\0' && cVar8 != '\n') {
      do {
        __s1 = __s1 + 1;
        cVar8 = *__s1;
      } while (cVar8 != '\n' && cVar8 != '\0');
    }
    if (cVar8 == '\0') {
      ERR_put_error(9,0x6b,0x70,"pem_lib.c",0x1fe);
      return 0;
    }
    iVar2 = strncmp(__s1 + 1,"DEK-Info: ",10);
    pbVar9 = (byte *)(__s1 + 0xb);
    if (iVar2 != 0) {
      ERR_put_error(9,0x6b,0x69,"pem_lib.c",0x203);
      return 0;
    }
    while( true ) {
      bVar1 = *pbVar9;
      uVar6 = (uint)bVar1;
      bVar10 = 0x2c < uVar6;
      if (uVar6 != 0x2d) {
        bVar10 = 0x18 < uVar6 - 0x41;
      }
      if ((bVar10 && (uVar6 != 0x2d && uVar6 - 0x41 != 0x19)) && (9 < uVar6 - 0x30)) break;
      pbVar9 = pbVar9 + 1;
    }
    *pbVar9 = 0;
    pEVar3 = EVP_get_cipherbyname(__s1 + 0xb);
    cipher->cipher = pEVar3;
    *pbVar9 = bVar1;
    if (pEVar3 == (EVP_CIPHER *)0x0) {
      ERR_put_error(9,0x6b,0x72,"pem_lib.c",0x21c);
      return 0;
    }
    __n = pEVar3->iv_len;
    if (0 < (int)__n) {
      memset(__s,0,__n);
    }
    if (0 < (int)(__n * 2)) {
      pbVar4 = pbVar9;
      do {
        while( true ) {
          iVar2 = (int)pbVar4 - (int)pbVar9;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*pbVar4;
          uVar5 = uVar6 - 0x30;
          if (9 < (uVar5 & 0xff)) {
            uVar5 = uVar6 - 0x37;
            if ((5 < uVar6 - 0x41) && (uVar5 = uVar6 - 0x57, 5 < uVar6 - 0x61)) {
              ERR_put_error(9,0x65,0x67,"pem_lib.c",0x236);
              return 0;
            }
          }
          iVar7 = iVar2 >> 1;
          if (iVar2 * -0x80000000 < 0) break;
          __s[iVar7] = __s[iVar7] | (byte)(uVar5 << 4);
          if (pbVar4 == pbVar9 + __n * 2) {
            return 1;
          }
        }
        __s[iVar7] = (byte)uVar5 | __s[iVar7];
      } while (pbVar4 != pbVar9 + __n * 2);
    }
  }
  return 1;
}
