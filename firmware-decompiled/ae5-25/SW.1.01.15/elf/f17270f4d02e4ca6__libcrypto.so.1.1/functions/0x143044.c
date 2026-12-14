// 功能：实现 SHA1_Final：处理相关业务逻辑；调用 memset、FUN_00141c80、OPENSSL_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SHA1_Final
// 地址：0x143044
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SHA1_Final(uchar *md,SHA_CTX *c)

{
  uint *__s;
  size_t __n;
  uint uVar1;
  uint uVar2;
  uint *ptr;

  uVar1 = c->num + 1;
  ptr = c->data;
  *(undefined1 *)((int)ptr + c->num) = 0x80;
  if (uVar1 < 0x39) {
    __n = 0x38 - uVar1;
    __s = (uint *)((int)ptr + uVar1);
  }
  else {
    memset((void *)((int)ptr + uVar1),0,0x40 - uVar1);
    FUN_00141c80(c,ptr,1);
    __n = 0x38;
    __s = ptr;
  }
  memset(__s,0,__n);
  uVar2 = c->Nl;
  uVar1 = c->Nh;
  *(char *)((int)c->data + 0x3b) = (char)uVar1;
  *(char *)((int)c->data + 0x3f) = (char)uVar2;
  *(char *)(c->data + 0xe) = (char)(uVar1 >> 0x18);
  *(char *)((int)c->data + 0x39) = (char)(uVar1 >> 0x10);
  *(char *)((int)c->data + 0x3a) = (char)(uVar1 >> 8);
  *(char *)(c->data + 0xf) = (char)(uVar2 >> 0x18);
  *(char *)((int)c->data + 0x3d) = (char)(uVar2 >> 0x10);
  *(char *)((int)c->data + 0x3e) = (char)(uVar2 >> 8);
  FUN_00141c80(c,ptr,1);
  c->num = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar1 = c->h0;
  md[3] = (uchar)uVar1;
  *md = (uchar)(uVar1 >> 0x18);
  md[1] = (uchar)(uVar1 >> 0x10);
  md[2] = (uchar)(uVar1 >> 8);
  uVar1 = c->h1;
  md[7] = (uchar)uVar1;
  md[4] = (uchar)(uVar1 >> 0x18);
  md[5] = (uchar)(uVar1 >> 0x10);
  md[6] = (uchar)(uVar1 >> 8);
  uVar1 = c->h2;
  md[0xb] = (uchar)uVar1;
  md[8] = (uchar)(uVar1 >> 0x18);
  md[9] = (uchar)(uVar1 >> 0x10);
  md[10] = (uchar)(uVar1 >> 8);
  uVar1 = c->h3;
  md[0xf] = (uchar)uVar1;
  md[0xc] = (uchar)(uVar1 >> 0x18);
  md[0xd] = (uchar)(uVar1 >> 0x10);
  md[0xe] = (uchar)(uVar1 >> 8);
  uVar1 = c->h4;
  md[0x13] = (uchar)uVar1;
  md[0x10] = (uchar)(uVar1 >> 0x18);
  md[0x11] = (uchar)(uVar1 >> 0x10);
  md[0x12] = (uchar)(uVar1 >> 8);
  return 1;
}
