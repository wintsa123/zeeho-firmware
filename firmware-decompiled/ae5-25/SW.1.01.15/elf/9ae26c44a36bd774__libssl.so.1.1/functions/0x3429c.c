// 功能：实现 SSL_renegotiate_abbreviated：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_renegotiate_abbreviated
// 地址：0x3429c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_renegotiate_abbreviated(SSL *s)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;

  piVar2 = (int *)s->type;
  if ((-1 < *(int *)(piVar2[0x19] + 0x30) << 0x1c) && (*piVar2 != 0x10000 && 0x303 < *piVar2)) {
    ERR_put_error(0x14,0x222,0x10a,"ssl/ssl_lib.c",0x853);
    return 0;
  }
  if (((uint)s[3].handshake_func & 0x40000000) == 0) {
    s->handshake_func = (_func_3291 *)0x0;
    UNRECOVERED_JUMPTABLE = (code *)piVar2[0xc];
    s[3].max_cert_list = 1;
                    /* WARNING: Could not recover jumptable at 0x000342da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  ERR_put_error(0x14,0x222,0x153,"ssl/ssl_lib.c",0x858);
  return 0;
}
