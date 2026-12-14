// 功能：实现 RSA_padding_check_SSLv23：检查条件或比较数据并返回判断结果；调用 ERR_put_error、SBORROW4、memcpy，使用字符串 "crypto/rsa/rsa_ssl.c"，并访问全局量 LAB_0013db82，根据条件分支处理。
// 名称：RSA_padding_check_SSLv23
// 地址：0x13dabc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_padding_check_SSLv23(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  int iVar1;
  uchar *__src;
  int iVar2;
  uchar *puVar3;
  int iVar4;
  uchar *puVar6;
  uchar *puVar5;
  size_t __n;
  bool bVar7;

  if (fl < 10) {
    ERR_put_error(4,0x72,0x6f,"crypto/rsa/rsa_ssl.c",0x3f);
    return -1;
  }
  if (fl == rsa_len) {
    puVar3 = f + 1;
    fl = fl + -1;
    if (*f != '\0') {
      iVar2 = 0x45;
      goto LAB_0013db82;
    }
LAB_0013dad2:
    if (*puVar3 == '\x02') {
      iVar2 = fl + -1;
      iVar4 = 0;
      puVar6 = puVar3 + 1;
      do {
        puVar5 = puVar6 + 1;
        if (*puVar6 == '\0') {
          __src = puVar5;
          break;
        }
        iVar4 = iVar4 + 1;
        __src = puVar3 + fl;
        puVar6 = puVar5;
      } while (puVar5 != puVar3 + fl);
      bVar7 = SBORROW4(iVar4,iVar2);
      iVar1 = iVar4 - iVar2;
      if (iVar4 != iVar2) {
        bVar7 = SBORROW4(iVar4,7);
        iVar1 = iVar4 + -7;
      }
      if ((iVar4 != iVar2 && iVar4 != 7) && iVar1 < 0 == bVar7) {
        if (((((__src[-9] == '\x03') && (__src[-8] == '\x03')) && (__src[-7] == '\x03')) &&
            ((__src[-6] == '\x03' && (__src[-5] == '\x03')))) &&
           ((__src[-4] == '\x03' && ((__src[-3] == '\x03' && (__src[-2] == '\x03')))))) {
          ERR_put_error(4,0x72,0x73,"crypto/rsa/rsa_ssl.c",0x5f);
          return -1;
        }
        __n = iVar2 - (iVar4 + 1);
        if (tlen < (int)__n) {
          ERR_put_error(4,0x72,0x6d,"crypto/rsa/rsa_ssl.c",0x66);
          return -1;
        }
        memcpy(to,__src,__n);
        return __n;
      }
      ERR_put_error(4,0x72,0x71,"crypto/rsa/rsa_ssl.c",0x56);
      return -1;
    }
  }
  else {
    puVar3 = f;
    if (rsa_len == fl + 1) goto LAB_0013dad2;
  }
  iVar2 = 0x4b;
LAB_0013db82:
  ERR_put_error(4,0x72,0x6b,"crypto/rsa/rsa_ssl.c",iVar2);
  return -1;
}
