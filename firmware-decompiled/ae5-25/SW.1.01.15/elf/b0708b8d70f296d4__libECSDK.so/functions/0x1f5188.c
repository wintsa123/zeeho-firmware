// 功能：实现 SHA1_Final：处理相关业务逻辑；调用 memset、FUN_001f4148、OPENSSL_cleanse，根据条件分支处理，返回处理结果。
// 名称：SHA1_Final
// 地址：0x1f5188
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA1_Final(uchar *md,SHA_CTX *c)

{
  uint *__s;
  uint uVar1;
  uint uVar2;
  size_t __n;
  uint *ptr;

  ptr = c->data;
  uVar2 = c->num + 1;
  *(undefined1 *)((int)ptr + c->num) = 0x80;
  if (uVar2 < 0x39) {
    __n = 0x38 - uVar2;
    __s = (uint *)((int)ptr + uVar2);
  }
  else {
    memset((uint *)((int)ptr + uVar2),0,0x40 - uVar2);
    FUN_001f4148(c,ptr,1);
    __n = 0x38;
    __s = ptr;
  }
  memset(__s,0,__n);
  uVar2 = c->Nh;
  uVar1 = c->Nl;
  c->data[0xe] = uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
                 uVar2 << 0x18;
  c->data[0xf] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                 uVar1 << 0x18;
  FUN_001f4148(c,ptr,1);
  c->num = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar2 = c->h0;
  md[3] = (uchar)uVar2;
  *md = (uchar)(uVar2 >> 0x18);
  md[1] = (uchar)(uVar2 >> 0x10);
  md[2] = (uchar)(uVar2 >> 8);
  uVar2 = c->h1;
  md[7] = (uchar)uVar2;
  md[4] = (uchar)(uVar2 >> 0x18);
  md[5] = (uchar)(uVar2 >> 0x10);
  md[6] = (uchar)(uVar2 >> 8);
  uVar2 = c->h2;
  md[0xb] = (uchar)uVar2;
  md[8] = (uchar)(uVar2 >> 0x18);
  md[9] = (uchar)(uVar2 >> 0x10);
  md[10] = (uchar)(uVar2 >> 8);
  uVar2 = c->h3;
  md[0xf] = (uchar)uVar2;
  md[0xc] = (uchar)(uVar2 >> 0x18);
  md[0xd] = (uchar)(uVar2 >> 0x10);
  md[0xe] = (uchar)(uVar2 >> 8);
  uVar2 = c->h4;
  md[0x13] = (uchar)uVar2;
  md[0x10] = (uchar)(uVar2 >> 0x18);
  md[0x11] = (uchar)(uVar2 >> 0x10);
  md[0x12] = (uchar)(uVar2 >> 8);
  return 1;
}
