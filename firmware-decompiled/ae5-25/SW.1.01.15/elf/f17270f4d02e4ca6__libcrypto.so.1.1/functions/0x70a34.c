// 功能：实现 a2i_ASN1_STRING：处理相关业务逻辑；调用 BIO_gets、FUN_000a5114、ERR_put_error、CRYPTO_free、CRYPTO_realloc，使用字符串 "crypto/asn1/f_string.c"，并访问全局量 LAB_00070bc8，根据条件分支处理。
// 名称：a2i_ASN1_STRING
// 地址：0x70a34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int a2i_ASN1_STRING(BIO *bp,ASN1_STRING *bs,char *buf,int size)

{
  int iVar1;
  int iVar2;
  uchar *ptr;
  int iVar3;
  byte *pbVar4;
  char cVar5;
  uchar *ptr_00;
  char *pcVar6;
  char *pcVar7;
  int local_44;
  int local_3c;

  iVar1 = BIO_gets(bp,buf,size);
  if (iVar1 < 1) {
    iVar3 = 0;
    ptr = (uchar *)0x0;
LAB_00070bc8:
    iVar1 = 1;
    bs->length = iVar3;
    bs->data = ptr;
  }
  else {
    local_44 = 0;
    local_3c = 0;
    ptr_00 = (uchar *)0x0;
    while( true ) {
      iVar3 = iVar1 + -1;
      cVar5 = buf[iVar3];
      if (cVar5 == '\n') {
        buf[iVar3] = '\0';
        if (iVar3 == 0) goto LAB_00070ba0;
        cVar5 = buf[iVar1 + -2];
        iVar2 = iVar1 + -2;
        iVar1 = iVar3;
        iVar3 = iVar2;
      }
      iVar2 = iVar3;
      if (cVar5 == '\r') {
        buf[iVar3] = '\0';
        if (iVar3 == 0) goto LAB_00070ba0;
        iVar2 = iVar3 + -1;
        cVar5 = buf[iVar1 + -2];
        iVar1 = iVar3;
      }
      if (iVar2 == 0) break;
      pcVar7 = buf + iVar2;
      do {
        iVar3 = FUN_000a5114(*pcVar7,0x10);
        if (iVar3 == 0) {
          *pcVar7 = '\0';
          iVar1 = iVar2;
          if (iVar2 == 1) goto LAB_00070ba0;
          goto LAB_00070ab0;
        }
        iVar2 = iVar2 + -1;
        pcVar7 = pcVar7 + -1;
      } while (iVar2 != 0);
      buf[iVar1] = '\0';
LAB_00070ab0:
      iVar1 = iVar1 - (uint)(cVar5 == '\\');
      if (iVar1 * -0x80000000 < 0) {
        ERR_put_error(0xd,0x67,0x91,"crypto/asn1/f_string.c",0x5e);
        CRYPTO_free(ptr_00);
        return 0;
      }
      iVar1 = iVar1 >> 1;
      iVar3 = iVar1 + local_44;
      ptr = ptr_00;
      if (local_3c < iVar3) {
        ptr = CRYPTO_realloc(ptr_00,local_44 + iVar1 * 2,"crypto/asn1/f_string.c",100);
        if (ptr == (uchar *)0x0) {
          ERR_put_error(0xd,0x67,0x41,"crypto/asn1/f_string.c",0x66);
          CRYPTO_free(ptr_00);
          return 0;
        }
        local_3c = iVar3 + iVar1;
      }
      if (iVar1 != 0) {
        pbVar4 = ptr + local_44 + -1;
        pcVar7 = buf;
        do {
          iVar2 = OPENSSL_hexchar2int(*pcVar7);
          if (iVar2 < 0) {
LAB_00070b0c:
            ERR_put_error(0xd,0x67,0x8d,"crypto/asn1/f_string.c",0x71);
            CRYPTO_free(ptr);
            return 0;
          }
          pcVar6 = pcVar7 + 2;
          pbVar4[1] = (byte)iVar2 | pbVar4[1] << 4;
          iVar2 = OPENSSL_hexchar2int(pcVar7[1]);
          if (iVar2 < 0) goto LAB_00070b0c;
          pbVar4 = pbVar4 + 1;
          *pbVar4 = (byte)iVar2 | *pbVar4 << 4;
          pcVar7 = pcVar6;
        } while (buf + iVar1 * 2 != pcVar6);
      }
      if (cVar5 != '\\') goto LAB_00070bc8;
      iVar1 = BIO_gets(bp,buf,size);
      ptr_00 = ptr;
      if (iVar1 < 1) goto LAB_00070ba0;
      local_44 = iVar3;
    }
    buf[1] = '\0';
LAB_00070ba0:
    ERR_put_error(0xd,0x67,0x96,"crypto/asn1/f_string.c",0x85);
    CRYPTO_free(ptr_00);
    iVar1 = 0;
  }
  return iVar1;
}
