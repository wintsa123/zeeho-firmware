// 功能：实现 RSA_padding_add_PKCS1_type_2：设置、写入或发送数据；调用 ERR_put_error、RAND_bytes、memcpy，使用字符串 "rsa_pk1.c"，根据条件分支处理，包含循环遍历。
// 名称：RSA_padding_add_PKCS1_type_2
// 地址：0x1ca380
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_add_PKCS1_type_2(uchar *to,int tlen,uchar *f,int fl)

{
  uchar uVar1;
  int iVar2;
  uchar *buf;
  int num;
  uchar *puVar3;
  uchar *buf_00;

  if (tlen + -10 <= fl) {
    ERR_put_error(4,0x6d,0x6e,"rsa_pk1.c",0xae);
    return 0;
  }
  num = (tlen + -3) - fl;
  buf_00 = to + 2;
  *to = '\0';
  to[1] = '\x02';
  iVar2 = RAND_bytes(buf_00,num);
  if (iVar2 < 1) {
    return 0;
  }
  if (0 < num) {
    puVar3 = buf_00 + num;
    buf = buf_00;
    do {
      buf_00 = buf + 1;
      uVar1 = *buf;
      while (uVar1 == '\0') {
        iVar2 = RAND_bytes(buf,1);
        if (iVar2 < 1) {
          return 0;
        }
        uVar1 = *buf;
      }
      buf = buf_00;
    } while (buf_00 != puVar3);
  }
  *buf_00 = '\0';
  memcpy(buf_00 + 1,f,fl);
  return 1;
}
