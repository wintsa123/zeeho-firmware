// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// 名称：RSA_padding_add_X931
// 地址：0x1cb86c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_add_X931(uchar *to,int tlen,uchar *f,int fl)

{
  int iVar1;
  uchar *puVar2;

  iVar1 = (tlen - fl) + -2;
  if (iVar1 < 0) {
    ERR_put_error(4,0x7f,0x6e,"rsa_x931.c",0x51);
    iVar1 = -1;
  }
  else {
    if (iVar1 == 0) {
      *to = 'j';
      puVar2 = to;
    }
    else {
      *to = 'k';
      puVar2 = to + 1;
      if (iVar1 != 1) {
        puVar2 = to + iVar1;
        memset(to + 1,0xbb,(tlen - fl) - 3);
      }
      *puVar2 = 0xba;
    }
    memcpy(puVar2 + 1,f,fl);
    iVar1 = 1;
    (puVar2 + 1)[fl] = 0xcc;
  }
  return iVar1;
}
