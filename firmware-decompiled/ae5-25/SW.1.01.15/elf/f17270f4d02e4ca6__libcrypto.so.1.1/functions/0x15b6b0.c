// 功能：实现 X509_LOOKUP_by_fingerprint：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x0015b6c0，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：X509_LOOKUP_by_fingerprint
// 地址：0x15b6b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_LOOKUP_by_fingerprint(X509_LOOKUP *ctx,int type,uchar *bytes,int len,X509_OBJECT *ret)

{
  int iVar1;
  _func_1983 *UNRECOVERED_JUMPTABLE;

  if ((ctx->method == (X509_LOOKUP_METHOD *)0x0) ||
     (UNRECOVERED_JUMPTABLE = ctx->method->get_by_fingerprint,
     UNRECOVERED_JUMPTABLE == (_func_1983 *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0015b6c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)(ctx,type,bytes,len,ret);
  return iVar1;
}
