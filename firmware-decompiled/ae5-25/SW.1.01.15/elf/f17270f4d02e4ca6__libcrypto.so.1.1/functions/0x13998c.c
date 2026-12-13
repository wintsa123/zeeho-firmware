// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// 名称：RSA_padding_check_none
// 地址：0x13998c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_padding_check_none(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  if (tlen < fl) {
    ERR_put_error(4,0x6f,0x6d,"crypto/rsa/rsa_none.c",0x24);
    tlen = -1;
  }
  else {
    memset(to,0,tlen - fl);
    memcpy(to + (tlen - fl),f,fl);
  }
  return tlen;
}
