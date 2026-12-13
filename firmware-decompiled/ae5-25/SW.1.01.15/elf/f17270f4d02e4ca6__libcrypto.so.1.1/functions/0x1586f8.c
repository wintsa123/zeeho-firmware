// 功能：调用 memset 按字节填充内存。
// 名称：WHIRLPOOL_Init
// 地址：0x1586f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int WHIRLPOOL_Init(WHIRLPOOL_CTX *c)

{
  memset(c,0,0xa8);
  return 1;
}
