// 功能：实现 a2i_ASN1_STRING：处理相关业务逻辑；调用 BIO_gets、ERR_put_error、CRYPTO_malloc、CRYPTO_realloc、CRYPTO_free，使用字符串 "f_string.c"，并访问全局量 LAB_002123b8，根据条件分支处理。
// 名称：a2i_ASN1_STRING
// 地址：0x2121e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int a2i_ASN1_STRING(BIO *bp,ASN1_STRING *bs,char *buf,int size)

{
  byte *pbVar1;
  int iVar2;
  uchar *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  int num;
  uchar *puVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;

  iVar2 = BIO_gets(bp,buf,size);
  if (iVar2 < 1) {
    iVar4 = 0;
    puVar3 = (uchar *)0x0;
LAB_002123b8:
    iVar2 = 1;
    bs->length = iVar4;
    bs->data = puVar3;
  }
  else {
    num = 0;
    iVar8 = 0;
    puVar10 = (uchar *)0x0;
    do {
      cVar9 = buf[iVar2 + -1];
      iVar4 = iVar2 + -1;
      if (cVar9 == '\n') {
        buf[iVar4] = '\0';
        if (iVar4 == 0) break;
        iVar5 = iVar2 + -2;
        cVar9 = buf[iVar2 + -2];
        iVar2 = iVar4;
        iVar4 = iVar5;
      }
      iVar5 = iVar4;
      if (cVar9 == '\r') {
        buf[iVar4] = '\0';
        if (iVar4 == 0) break;
        cVar9 = buf[iVar4 + -1];
        iVar5 = iVar4 + -1;
        iVar2 = iVar4;
      }
      if (iVar5 != 0) {
        pbVar13 = (byte *)(buf + iVar5);
        do {
          if ((9 < *pbVar13 - 0x30) && (5 < (*pbVar13 & 0xffffffdf) - 0x41)) goto LAB_00212262;
          iVar5 = iVar5 + -1;
          pbVar13 = pbVar13 + -1;
        } while (iVar5 != 0);
      }
      pbVar13 = (byte *)(buf + iVar2);
      iVar5 = iVar2;
LAB_00212262:
      *pbVar13 = 0;
      if (iVar5 == 1) break;
      uVar11 = iVar5 - (uint)(cVar9 == '\\');
      if ((uVar11 & 1) != 0) {
        ERR_put_error(0xd,0x67,0x91,"f_string.c",0x9b);
        goto LAB_00212398;
      }
      iVar2 = (int)uVar11 >> 1;
      iVar4 = iVar8 + iVar2;
      puVar3 = puVar10;
      if (num < iVar4) {
        num = iVar4 + iVar2;
        if (puVar10 == (uchar *)0x0) {
          puVar3 = CRYPTO_malloc(num,"f_string.c",0xa2);
        }
        else {
          puVar3 = CRYPTO_realloc(puVar10,num,"f_string.c",0xa6);
        }
        if (puVar3 == (uchar *)0x0) {
          ERR_put_error(0xd,0x67,0x41,"f_string.c",0xa8);
          goto LAB_00212398;
        }
      }
      puVar10 = puVar3;
      if (iVar2 != 0) {
        pbVar13 = puVar3 + iVar8;
        pbVar12 = (byte *)buf;
LAB_002122f8:
        do {
          uVar11 = (uint)*pbVar12;
          uVar7 = uVar11 - 0x30;
          if (9 < uVar7) {
            if (uVar11 - 0x61 < 6) {
              uVar7 = uVar11 - 0x57;
              goto LAB_002122be;
            }
            if (uVar11 - 0x41 < 6) {
              uVar7 = uVar11 - 0x37;
              goto LAB_002122be;
            }
LAB_00212386:
            ERR_put_error(0xd,0x67,0x8d,"f_string.c",0xb9);
            goto LAB_00212398;
          }
LAB_002122be:
          uVar7 = uVar7 | (uint)*pbVar13 << 4;
          uVar6 = uVar7 & 0xff;
          *pbVar13 = (byte)uVar7;
          pbVar1 = pbVar12 + 1;
          uVar11 = (uint)*pbVar1;
          uVar7 = uVar11 - 0x30;
          if (9 < uVar7) {
            if (uVar11 - 0x61 < 6) {
              pbVar12 = pbVar12 + 2;
              *pbVar13 = *pbVar1 + 0xa9 | (byte)(uVar6 << 4);
              pbVar13 = pbVar13 + 1;
              if (pbVar12 == (byte *)(buf + iVar2 * 2)) break;
              goto LAB_002122f8;
            }
            if (5 < uVar11 - 0x41) goto LAB_00212386;
            uVar7 = uVar11 - 0x37;
          }
          pbVar12 = pbVar12 + 2;
          *pbVar13 = (byte)uVar7 | (byte)(uVar6 << 4);
          pbVar13 = pbVar13 + 1;
        } while (pbVar12 != (byte *)(buf + iVar2 * 2));
      }
      if (cVar9 != '\\') goto LAB_002123b8;
      iVar2 = BIO_gets(bp,buf,size);
      iVar8 = iVar4;
    } while (0 < iVar2);
    ERR_put_error(0xd,0x67,0x96,"f_string.c",0xcc);
LAB_00212398:
    CRYPTO_free(puVar10);
    iVar2 = 0;
  }
  return iVar2;
}
