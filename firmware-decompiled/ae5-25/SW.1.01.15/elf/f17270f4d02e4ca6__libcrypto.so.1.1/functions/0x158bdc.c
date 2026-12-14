// 功能：实现 WHIRLPOOL：处理相关业务逻辑；调用 WHIRLPOOL_Init、WHIRLPOOL_Update、WHIRLPOOL_Final，根据条件分支处理，返回处理结果。
// 名称：WHIRLPOOL
// 地址：0x158bdc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * WHIRLPOOL(void *inp,size_t bytes,uchar *md)

{
  WHIRLPOOL_CTX WStack_c0;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x1df560;
  }
  WHIRLPOOL_Init(&WStack_c0);
  WHIRLPOOL_Update(&WStack_c0,inp,bytes);
  WHIRLPOOL_Final(md,&WStack_c0);
  return md;
}
