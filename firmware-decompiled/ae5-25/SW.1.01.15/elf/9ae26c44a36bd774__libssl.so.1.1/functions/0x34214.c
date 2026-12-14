// 功能：实现 SSL_renegotiate：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_renegotiate
// 地址：0x34214
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_renegotiate(SSL *s)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar2;

  piVar2 = (int *)s->type;
  if ((-1 < *(int *)(piVar2[0x19] + 0x30) << 0x1c) && (*piVar2 != 0x10000 && 0x303 < *piVar2)) {
    ERR_put_error(0x14,0x204,0x10a,"ssl/ssl_lib.c",0x841);
    return 0;
  }
  if ((int)s[3].handshake_func << 1 < 0) {
    ERR_put_error(0x14,0x204,0x153,"ssl/ssl_lib.c",0x846);
    return 0;
  }
  UNRECOVERED_JUMPTABLE = (code *)piVar2[0xc];
  s[3].max_cert_list = 1;
  s->handshake_func = (_func_3291 *)0x1;
                    /* WARNING: Could not recover jumptable at 0x00034250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)();
  return iVar1;
}
