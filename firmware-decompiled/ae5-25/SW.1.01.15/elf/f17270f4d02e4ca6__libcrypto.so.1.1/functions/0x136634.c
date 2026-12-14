// 功能：实现 RIPEMD160_Final：处理相关业务逻辑；调用 memset、FUN_00135210、OPENSSL_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RIPEMD160_Final
// 地址：0x136634
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RIPEMD160_Final(uchar *md,RIPEMD160_CTX *c)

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
    FUN_00135210(c,ptr,1);
    __n = 0x38;
    __s = ptr;
  }
  memset(__s,0,__n);
  uVar1 = c->Nl;
  uVar2 = c->Nh;
  *(char *)((int)c->data + 0x39) = (char)(uVar1 >> 8);
  *(char *)(c->data + 0xe) = (char)uVar1;
  *(char *)(c->data + 0xf) = (char)uVar2;
  *(char *)((int)c->data + 0x3a) = (char)(uVar1 >> 0x10);
  *(char *)((int)c->data + 0x3b) = (char)(uVar1 >> 0x18);
  *(char *)((int)c->data + 0x3d) = (char)(uVar2 >> 8);
  *(char *)((int)c->data + 0x3e) = (char)(uVar2 >> 0x10);
  *(char *)((int)c->data + 0x3f) = (char)(uVar2 >> 0x18);
  FUN_00135210(c,ptr,1);
  c->num = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar1 = c->A;
  *md = (uchar)uVar1;
  md[1] = (uchar)(uVar1 >> 8);
  md[2] = (uchar)(uVar1 >> 0x10);
  md[3] = (uchar)(uVar1 >> 0x18);
  uVar1 = c->B;
  md[4] = (uchar)uVar1;
  md[5] = (uchar)(uVar1 >> 8);
  md[6] = (uchar)(uVar1 >> 0x10);
  md[7] = (uchar)(uVar1 >> 0x18);
  uVar1 = c->C;
  md[8] = (uchar)uVar1;
  md[9] = (uchar)(uVar1 >> 8);
  md[10] = (uchar)(uVar1 >> 0x10);
  md[0xb] = (uchar)(uVar1 >> 0x18);
  uVar1 = c->D;
  md[0xc] = (uchar)uVar1;
  md[0xd] = (uchar)(uVar1 >> 8);
  md[0xe] = (uchar)(uVar1 >> 0x10);
  md[0xf] = (uchar)(uVar1 >> 0x18);
  uVar1 = c->E;
  md[0x10] = (uchar)uVar1;
  md[0x11] = (uchar)(uVar1 >> 8);
  md[0x12] = (uchar)(uVar1 >> 0x10);
  md[0x13] = (uchar)(uVar1 >> 0x18);
  return 1;
}
