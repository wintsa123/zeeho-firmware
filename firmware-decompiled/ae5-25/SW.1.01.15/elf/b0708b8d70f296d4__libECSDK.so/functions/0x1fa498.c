// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：SHA512_Transform
// 地址：0x1fa498
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void SHA512_Transform(SHA512_CTX *c,uchar *data)

{
  if (((uint)data & 7) != 0) {
    data = memcpy(&c->u,data,0x80);
  }
  FUN_001f6548(c,data,1);
  return;
}
