// 功能：实现 SSL_stateless：处理相关业务逻辑；调用 SSL_clear、ERR_clear_error、SSL_accept、FUN_000428d0，根据条件分支处理，返回处理结果。
// 名称：SSL_stateless
// 地址：0x37b58
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_stateless(SSL *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = SSL_clear(param_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    ERR_clear_error();
    *(uint *)param_1->mac_flags = *(uint *)param_1->mac_flags | 0x800;
    iVar2 = SSL_accept(param_1);
    *(uint *)param_1->mac_flags = *(uint *)param_1->mac_flags & 0xfffff7ff;
    if ((iVar2 < 1) || (iVar2 = 1, param_1[3].psk_client_callback == (_func_3295 *)0x0)) {
      if (param_1[2].tlsext_debug_cb == (_func_3297 *)0x1) {
        iVar2 = FUN_000428d0(param_1);
        return -(uint)(iVar2 != 0);
      }
      iVar2 = -1;
    }
  }
  return iVar2;
}
