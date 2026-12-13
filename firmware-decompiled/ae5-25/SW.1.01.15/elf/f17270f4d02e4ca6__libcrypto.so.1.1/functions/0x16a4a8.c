// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：X509V3_section_free
// 地址：0x16a4a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509V3_section_free(X509V3_CTX *ctx,stack_st_CONF_VALUE *section)

{
  _func_4290 *UNRECOVERED_JUMPTABLE;

  if ((section == (stack_st_CONF_VALUE *)0x0) ||
     (UNRECOVERED_JUMPTABLE = ctx->db_meth->free_section, UNRECOVERED_JUMPTABLE == (_func_4290 *)0x0
     )) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0016a4b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(ctx->db,section);
  return;
}
