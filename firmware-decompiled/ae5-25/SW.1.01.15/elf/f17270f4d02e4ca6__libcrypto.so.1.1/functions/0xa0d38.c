// 功能：实现 COMP_expand_block：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：COMP_expand_block
// 地址：0xa0d38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int COMP_expand_block(COMP_CTX *ctx,uchar *out,int olen,uchar *in,int ilen)

{
  int iVar1;
  _func_714 *p_Var2;

  p_Var2 = ctx->meth->expand;
  if (p_Var2 == (_func_714 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*p_Var2)(ctx,out,olen,in,ilen);
    if (0 < iVar1) {
      ctx->expand_in = ilen + ctx->expand_in;
      ctx->expand_out = ctx->expand_out + iVar1;
    }
  }
  return iVar1;
}
