// 功能：实现 RSA_padding_check_PKCS1_type_1：检查条件或比较数据并返回判断结果；调用 ERR_put_error、memcpy，使用字符串 "rsa_pk1.c"，并访问全局量 LAB_001ca318，根据条件分支处理。
// 名称：RSA_padding_check_PKCS1_type_1
// 地址：0x1ca254
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_check_PKCS1_type_1(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uchar uVar1;
  uchar *__src;
  uchar *puVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  int iVar5;

  if (rsa_len < 0xb) {
    return -1;
  }
  if (rsa_len == fl) {
    uVar1 = *f;
    fl = fl + -1;
    f = f + 1;
    if (uVar1 != '\0') {
      ERR_put_error(4,0x70,0x8a,"rsa_pk1.c",0x74);
      return -1;
    }
  }
  else if (fl + 1 != rsa_len) goto LAB_001ca318;
  if (*f != '\x01') {
LAB_001ca318:
    ERR_put_error(4,0x70,0x6a,"rsa_pk1.c",0x7c);
    return -1;
  }
  iVar5 = fl + -1;
  if (iVar5 < 1) {
    if (iVar5 == 0) {
LAB_001ca34e:
      ERR_put_error(4,0x70,0x71,"rsa_pk1.c",0x92);
      return -1;
    }
  }
  else if (f[1] == 0xff) {
    puVar2 = f + 1;
    iVar3 = 0;
    while( true ) {
      __src = puVar2 + 1;
      iVar4 = iVar3 + 1;
      if (__src == f + fl) break;
      if (puVar2[1] != 0xff) {
        if (puVar2[1] != '\0') goto LAB_001ca300;
        __src = puVar2 + 2;
        goto LAB_001ca29e;
      }
      puVar2 = __src;
      iVar3 = iVar4;
    }
    if (iVar5 == iVar4) goto LAB_001ca34e;
LAB_001ca29e:
    if (7 < iVar4) {
      __n = iVar5 - (iVar3 + 2);
      if (tlen < (int)__n) {
        ERR_put_error(4,0x70,0x6d,"rsa_pk1.c",0x9e);
        return -1;
      }
      memcpy(to,__src,__n);
      return __n;
    }
  }
  else if (f[1] != '\0') {
LAB_001ca300:
    ERR_put_error(4,0x70,0x66,"rsa_pk1.c",0x89);
    return -1;
  }
  ERR_put_error(4,0x70,0x67,"rsa_pk1.c",0x98);
  return -1;
}
