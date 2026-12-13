// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// 名称：RSA_padding_add_X931
// 地址：0x13dbfc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_padding_add_X931(uchar *to,int tlen,uchar *f,int fl)

{
  int iVar1;
  uchar *__s;

  iVar1 = tlen - fl;
  if (iVar1 + -2 < 0) {
    ERR_put_error(4,0x7f,0x6e,"crypto/rsa/rsa_x931.c",0x1e);
    return -1;
  }
  if (iVar1 == 2) {
    *to = 'j';
  }
  else {
    __s = to + 1;
    *to = 'k';
    to = __s;
    if (iVar1 + -2 != 1) {
      to = __s + (iVar1 - 3U);
      memset(__s,0xbb,iVar1 - 3U);
    }
    *to = 0xba;
  }
  memcpy(to + 1,f,fl);
  (to + 1)[fl] = 0xcc;
  return 1;
}
