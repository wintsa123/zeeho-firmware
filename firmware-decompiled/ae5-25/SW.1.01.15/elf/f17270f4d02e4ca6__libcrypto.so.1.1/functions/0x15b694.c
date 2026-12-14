// 功能：实现 X509_LOOKUP_by_issuer_serial：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x0015b6a4，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：X509_LOOKUP_by_issuer_serial
// 地址：0x15b694
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_LOOKUP_by_issuer_serial
              (X509_LOOKUP *ctx,int type,X509_NAME *name,ASN1_INTEGER *serial,X509_OBJECT *ret)

{
  int iVar1;
  _func_1982 *UNRECOVERED_JUMPTABLE;

  if ((ctx->method == (X509_LOOKUP_METHOD *)0x0) ||
     (UNRECOVERED_JUMPTABLE = ctx->method->get_by_issuer_serial,
     UNRECOVERED_JUMPTABLE == (_func_1982 *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0015b6a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)(ctx,type,name,serial,ret);
  return iVar1;
}
