// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// 名称：RSA_padding_check_X931
// 地址：0x13dc6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_padding_check_X931(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uchar *__src;
  uchar *puVar1;
  size_t __n;
  int iVar2;
  int iVar3;

  if ((rsa_len == fl) && (*f - 0x6a < 2)) {
    __src = f + 1;
    if (*f == 0x6b) {
      iVar3 = rsa_len + -3;
      if (iVar3 < 1) {
LAB_0013dcc6:
        iVar3 = 0x50;
LAB_0013dcd4:
        ERR_put_error(4,0x80,0x8a,"crypto/rsa/rsa_x931.c",iVar3);
        return -1;
      }
      iVar2 = 0;
      puVar1 = __src;
      do {
        __src = puVar1 + 1;
        if (*puVar1 == 0xba) {
          __n = iVar3 - iVar2;
          if (iVar2 != 0) goto LAB_0013dc8c;
          goto LAB_0013dcc6;
        }
        iVar2 = iVar2 + 1;
        if (*puVar1 != 0xbb) {
          iVar3 = 0x48;
          goto LAB_0013dcd4;
        }
        puVar1 = __src;
      } while (f + rsa_len + -2 != __src);
      __n = iVar3 - iVar2;
    }
    else {
      __n = rsa_len - 2;
    }
LAB_0013dc8c:
    if (__src[__n] == 0xcc) {
      memcpy(to,__src,__n);
    }
    else {
      __n = 0xffffffff;
      ERR_put_error(4,0x80,0x8b,"crypto/rsa/rsa_x931.c",0x59);
    }
  }
  else {
    __n = 0xffffffff;
    ERR_put_error(4,0x80,0x89,"crypto/rsa/rsa_x931.c",0x3d);
  }
  return __n;
}
