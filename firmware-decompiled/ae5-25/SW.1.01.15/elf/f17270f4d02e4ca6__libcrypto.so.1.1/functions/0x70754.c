// 功能：实现 a2i_ASN1_INTEGER：处理相关业务逻辑；调用 BIO_gets、ERR_put_error、CRYPTO_free、FUN_000a5114、CRYPTO_clear_realloc，使用字符串 "crypto/asn1/f_int.c"，并访问全局量 LAB_00070850，根据条件分支处理。
// 名称：a2i_ASN1_INTEGER
// 地址：0x70754
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int a2i_ASN1_INTEGER(BIO *bp,ASN1_INTEGER *bs,char *buf,int size)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uchar *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  uchar *puVar9;
  char *pcVar10;
  byte *pbVar11;
  int local_48;
  int local_44;

  bs->type = 2;
  iVar2 = BIO_gets(bp,buf,size);
  if (iVar2 < 1) {
    puVar9 = (uchar *)0x0;
LAB_00070850:
    ERR_put_error(0xd,0x66,0x96,"crypto/asn1/f_int.c",0x8c);
    CRYPTO_free(puVar9);
    return 0;
  }
  local_48 = 0;
  local_44 = 0;
  bVar1 = true;
  puVar9 = (uchar *)0x0;
  do {
    iVar5 = iVar2 + -1;
    cVar8 = buf[iVar5];
    if (cVar8 == '\n') {
      buf[iVar5] = '\0';
      if (iVar5 == 0) goto LAB_00070850;
      iVar3 = iVar2 + -2;
      cVar8 = buf[iVar3];
      iVar2 = iVar5;
      iVar5 = iVar3;
    }
    iVar3 = iVar2;
    if (cVar8 == '\r') {
      iVar3 = iVar2 + -1;
      buf[iVar5] = '\0';
      if (iVar3 == 0) goto LAB_00070850;
      cVar8 = buf[iVar2 + -2];
    }
    iVar2 = 0;
    pcVar10 = buf;
    do {
      iVar5 = FUN_000a5114(*pcVar10,0x10);
      if (iVar5 == 0) goto LAB_000707c8;
      iVar2 = iVar2 + 1;
      pcVar10 = pcVar10 + 1;
    } while (iVar2 < iVar3);
    pcVar10 = buf + iVar3;
    iVar2 = iVar3;
LAB_000707c8:
    *pcVar10 = '\0';
    if (iVar2 < 2) goto LAB_00070850;
    if (((bVar1) && (*buf == '0')) && (buf[1] == '0')) {
      iVar2 = iVar2 + -2;
      pcVar10 = buf + 2;
    }
    else {
      pcVar10 = buf;
    }
    iVar2 = iVar2 - (uint)(cVar8 == '\\');
    if (iVar2 * -0x80000000 < 0) {
      ERR_put_error(0xd,0x66,0x91,"crypto/asn1/f_int.c",0x67);
      CRYPTO_free(puVar9);
      return 0;
    }
    iVar2 = iVar2 >> 1;
    iVar5 = local_48 + iVar2;
    puVar4 = puVar9;
    if (local_44 < iVar5) {
      puVar4 = (uchar *)CRYPTO_clear_realloc
                                  (puVar9,local_44,iVar5 + iVar2,"crypto/asn1/f_int.c",0x6d);
      if (puVar4 == (uchar *)0x0) {
        ERR_put_error(0xd,0x66,0x41,"crypto/asn1/f_int.c",0x6f);
        CRYPTO_free(puVar9);
        return 0;
      }
      local_44 = iVar5 + iVar2;
    }
    puVar9 = puVar4;
    if (iVar2 != 0) {
      pbVar11 = puVar4 + local_48 + -1;
      pcVar7 = pcVar10;
      do {
        iVar3 = OPENSSL_hexchar2int(*pcVar7);
        if (iVar3 < 0) {
LAB_0007083e:
          ERR_put_error(0xd,0x66,0x8d,"crypto/asn1/f_int.c",0x7a);
          goto LAB_00070850;
        }
        pcVar6 = pcVar7 + 2;
        pbVar11[1] = (byte)iVar3 | pbVar11[1] << 4;
        iVar3 = OPENSSL_hexchar2int(pcVar7[1]);
        if (iVar3 < 0) goto LAB_0007083e;
        pbVar11 = pbVar11 + 1;
        *pbVar11 = (byte)iVar3 | *pbVar11 << 4;
        pcVar7 = pcVar6;
      } while (pcVar10 + iVar2 * 2 != pcVar6);
    }
    if (cVar8 != '\\') {
      bs->length = iVar5;
      bs->data = puVar4;
      return 1;
    }
    bVar1 = false;
    iVar2 = BIO_gets(bp,buf,size);
    if (iVar2 < 1) goto LAB_00070850;
    local_48 = iVar5;
  } while( true );
}
