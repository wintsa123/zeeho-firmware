// 功能：实现 xdr_union：处理相关业务逻辑；调用 xdr_long，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xdr_union
// 地址：0x41e271dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_union(XDR *__xdrs,enum_t *__dscmp,char *__unp,xdr_discrim *__choices,xdrproc_t __dfault)

{
  bool_t bVar1;
  xdrproc_t UNRECOVERED_JUMPTABLE;

  bVar1 = xdr_long(__xdrs,__dscmp);
  if (bVar1 != 0) {
    UNRECOVERED_JUMPTABLE = __choices->proc;
    while (UNRECOVERED_JUMPTABLE != (xdrproc_t)0x0) {
      if (__choices->value == *__dscmp) {
                    /* WARNING: Could not recover jumptable at 0x41e2721c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        bVar1 = (*UNRECOVERED_JUMPTABLE)(__xdrs,__unp,0xffffffff);
        return bVar1;
      }
      UNRECOVERED_JUMPTABLE = __choices[1].proc;
      __choices = __choices + 1;
    }
    if (__dfault != (xdrproc_t)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41e27238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar1 = (*__dfault)(__xdrs,__unp,0xffffffff);
      return bVar1;
    }
  }
  return 0;
}
