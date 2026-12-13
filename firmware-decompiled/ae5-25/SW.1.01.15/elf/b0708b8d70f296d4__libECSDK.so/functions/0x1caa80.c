// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// 名称：RSA_padding_add_none
// 地址：0x1caa80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_add_none(uchar *to,int tlen,uchar *f,int fl)

{
  if (tlen < fl) {
    ERR_put_error(4,0x6b,0x6e,"rsa_none.c",0x45);
    return 0;
  }
  if (fl < tlen) {
    ERR_put_error(4,0x6b,0x7a,"rsa_none.c",0x4a);
    return 0;
  }
  memcpy(to,f,fl);
  return 1;
}
