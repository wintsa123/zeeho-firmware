// 功能：通过过程链接表转发对 BN_CTX_end 的调用。
// 名称：BN_CTX_end
// 地址：0x111c8
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_end(BN_CTX *ctx)

{
  BN_CTX_end(ctx);
  return;
}
