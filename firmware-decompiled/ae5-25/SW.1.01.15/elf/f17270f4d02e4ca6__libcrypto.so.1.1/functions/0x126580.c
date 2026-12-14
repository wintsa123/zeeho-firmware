// 功能：实现 PEM_get_EVP_CIPHER_INFO：查询、读取或获取所需数据；调用 strncmp、ERR_put_error、strspn、strcspn、EVP_get_cipherbyname，使用字符串 "Proc-Type:"，并访问全局量 LAB_00126706，根据条件分支处理。
// 名称：PEM_get_EVP_CIPHER_INFO
// 地址：0x126580
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_get_EVP_CIPHER_INFO(char *header,EVP_CIPHER_INFO *cipher)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  size_t sVar6;
  EVP_CIPHER *cipher_00;
  char *pcVar7;
  uint uVar8;
  uchar *__s;
  char *__s_00;

  __s = cipher->iv;
  cipher->cipher = (EVP_CIPHER *)0x0;
  __s[0] = '\0';
  __s[1] = '\0';
  __s[2] = '\0';
  __s[3] = '\0';
  *(undefined4 *)(cipher->iv + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(cipher->iv + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(cipher->iv + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  if ((header == (char *)0x0) || (*header == '\0' || *header == '\n')) {
LAB_00126706:
    iVar3 = 1;
  }
  else {
    iVar3 = strncmp(header,"Proc-Type:",10);
    if (iVar3 != 0) {
      ERR_put_error(9,0x6b,0x6b,"crypto/pem/pem_lib.c",0x1f0);
      return 0;
    }
    pcVar7 = header + 10;
    sVar4 = strspn(pcVar7," \t");
    iVar3 = 0;
    if (pcVar7[sVar4] != '4') {
      return 0;
    }
    if (pcVar7[sVar4 + 1] != ',') {
      return 0;
    }
    pcVar7 = pcVar7 + sVar4 + 2;
    sVar4 = strspn(pcVar7," \t");
    iVar5 = strncmp(pcVar7 + sVar4,"ENCRYPTED",9);
    if (iVar5 == 0) {
      pcVar7 = pcVar7 + sVar4 + 9;
      sVar4 = strspn(pcVar7," \t\r\n");
      if (sVar4 != 0) {
        sVar4 = strspn(pcVar7," \t\r");
        if (pcVar7[sVar4] != '\n') {
          ERR_put_error(9,0x6b,0x70,"crypto/pem/pem_lib.c",0x203);
          return 0;
        }
        iVar3 = strncmp(pcVar7 + sVar4 + 1,"DEK-Info:",9);
        if (iVar3 != 0) {
          ERR_put_error(9,0x6b,0x69,"crypto/pem/pem_lib.c",0x20c);
          return 0;
        }
        sVar6 = strspn(pcVar7 + sVar4 + 10," \t");
        pcVar7 = pcVar7 + sVar4 + 10 + sVar6;
        sVar4 = strcspn(pcVar7," \t,");
        cVar1 = pcVar7[sVar4];
        __s_00 = pcVar7 + sVar4;
        pcVar7[sVar4] = '\0';
        cipher_00 = EVP_get_cipherbyname(pcVar7);
        cipher->cipher = cipher_00;
        pcVar7[sVar4] = cVar1;
        sVar4 = strspn(__s_00," \t");
        pcVar7 = __s_00 + sVar4;
        if (cipher_00 == (EVP_CIPHER *)0x0) {
          ERR_put_error(9,0x6b,0x72,"crypto/pem/pem_lib.c",0x21f);
          return 0;
        }
        iVar3 = EVP_CIPHER_iv_length(cipher_00);
        if (iVar3 < 1) {
          if ((iVar3 == 0) && (__s_00[sVar4] == ',')) {
            ERR_put_error(9,0x6b,0x82,"crypto/pem/pem_lib.c",0x227);
            return 0;
          }
        }
        else {
          if (__s_00[sVar4] != ',') {
            ERR_put_error(9,0x6b,0x81,"crypto/pem/pem_lib.c",0x224);
            return 0;
          }
          pcVar7 = pcVar7 + 1;
        }
        sVar4 = EVP_CIPHER_iv_length(cipher_00);
        if (0 < (int)sVar4) {
          pcVar7 = pcVar7 + -1;
          memset(__s,0,sVar4);
          uVar8 = 0;
          do {
            pcVar7 = pcVar7 + 1;
            iVar3 = OPENSSL_hexchar2int(*pcVar7);
            iVar5 = (int)uVar8 >> 1;
            if (iVar3 < 0) {
              ERR_put_error(9,0x65,0x67,"crypto/pem/pem_lib.c",0x23d);
              return 0;
            }
            uVar2 = uVar8 & 1;
            uVar8 = uVar8 + 1;
            if (uVar2 == 0) {
              iVar3 = iVar3 << 4;
            }
            __s[iVar5] = (byte)iVar3 | __s[iVar5];
          } while ((int)uVar8 < (int)(sVar4 * 2));
        }
        goto LAB_00126706;
      }
    }
    ERR_put_error(9,0x6b,0x6a,"crypto/pem/pem_lib.c",0x1fd);
  }
  return iVar3;
}
