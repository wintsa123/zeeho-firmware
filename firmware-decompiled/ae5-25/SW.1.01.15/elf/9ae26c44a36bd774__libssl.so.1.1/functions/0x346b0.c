// 功能：实现 SSL_CTX_ctrl：处理相关业务逻辑；调用 FUN_000514cc、FUN_0004fe8c、OPENSSL_LH_num_items、FUN_00032e5c、FUN_000495a0，操作全局量 LAB_00034808，按多分支选择处理路径，读写参数对象字段。
// 名称：SSL_CTX_ctrl
// 地址：0x346b0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_CTX_ctrl(SSL_CTX *ctx,int cmd,long larg,void *parg)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  _func_3237 *p_Var4;
  ssl_session_st *psVar5;
  SSL_CIPHER *pSVar6;

  if (ctx == (SSL_CTX *)0x0) {
    if ((cmd & 0xfffffffbU) == 0x62) {
      lVar1 = FUN_000514cc(0,parg,0);
      return lVar1;
    }
    if (cmd == 0x5c) {
      lVar1 = FUN_0004fe8c(0,0,parg);
      return lVar1;
    }
  }
  else {
    switch(cmd) {
    case 0x10:
      *(void **)ctx->sid_ctx = parg;
      return 1;
    default:
                    /* WARNING: Could not recover jumptable at 0x00034932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar6 = (*ctx->method->get_cipher_by_char)((uchar *)ctx);
      return (long)pSVar6;
    case 0x14:
      lVar1 = OPENSSL_LH_num_items(ctx->session_cache_size);
      return lVar1;
    case 0x15:
      return (ctx->stats).sess_connect_renegotiate;
    case 0x16:
      return (ctx->stats).sess_accept;
    case 0x17:
      return (ctx->stats).sess_connect_good;
    case 0x18:
      return (ctx->stats).sess_accept_renegotiate;
    case 0x19:
      return (ctx->stats).sess_miss;
    case 0x1a:
      return (ctx->stats).sess_accept_good;
    case 0x1b:
      return (ctx->stats).sess_cb_hit;
    case 0x1c:
      return ctx->references;
    case 0x1d:
      return (ctx->stats).sess_timeout;
    case 0x1e:
      return (ctx->stats).sess_cache_full;
    case 0x1f:
      return (ctx->stats).sess_hit;
    case 0x21:
      uVar3 = ctx->max_cert_list | larg;
      ctx->max_cert_list = uVar3;
      return uVar3;
    case 0x28:
      return ctx->verify_mode;
    case 0x29:
      iVar2 = ctx->verify_mode;
      ctx->verify_mode = larg;
      return iVar2;
    case 0x2a:
      if (-1 < larg) {
        psVar5 = ctx->session_cache_head;
        ctx->session_cache_head = (ssl_session_st *)larg;
        return (long)psVar5;
      }
      break;
    case 0x2b:
      return (long)ctx->session_cache_head;
    case 0x2c:
      lVar1 = ctx->session_timeout;
      ctx->session_timeout = larg;
      return lVar1;
    case 0x2d:
      return ctx->session_timeout;
    case 0x32:
      return (long)ctx->msg_callback;
    case 0x33:
      if (-1 < larg) {
        p_Var4 = ctx->msg_callback;
        ctx->msg_callback = (_func_3237 *)larg;
        return (long)p_Var4;
      }
      break;
    case 0x34:
      if (larg - 0x200U < 0x3e01) {
        *(long *)(ctx->tlsext_tick_key_name + 0xc) = larg;
        if (*(uint *)(ctx->tlsext_tick_key_name + 8) <= (uint)larg) {
          return 1;
        }
LAB_00034808:
        *(long *)(ctx->tlsext_tick_key_name + 8) = larg;
        return 1;
      }
      break;
    case 0x4e:
      uVar3 = ctx->max_cert_list & ~larg;
      ctx->max_cert_list = uVar3;
      return uVar3;
    case 99:
      uVar3 = *(uint *)((int)ctx->msg_callback_arg + 0x10) | larg;
      *(uint *)((int)ctx->msg_callback_arg + 0x10) = uVar3;
      return uVar3;
    case 100:
      uVar3 = *(uint *)((int)ctx->msg_callback_arg + 0x10) & ~larg;
      *(uint *)((int)ctx->msg_callback_arg + 0x10) = uVar3;
      return uVar3;
    case 0x7b:
      iVar2 = FUN_00032e5c(larg,ctx->read_ahead);
      if (iVar2 != 0) {
        iVar2 = FUN_000495a0(ctx->method->version,larg,&ctx->cert);
        return (uint)(iVar2 != 0);
      }
      break;
    case 0x7c:
      iVar2 = FUN_00032e5c(ctx->cert,larg);
      if (iVar2 != 0) {
        iVar2 = FUN_000495a0(ctx->method->version,larg,&ctx->read_ahead);
        return (uint)(iVar2 != 0);
      }
      break;
    case 0x7d:
      if ((uint)larg <= *(uint *)(ctx->tlsext_tick_key_name + 0xc) && larg != 0) goto LAB_00034808;
      break;
    case 0x7e:
      if (larg - 1U < 0x20) {
        *(long *)ctx->tlsext_tick_hmac_key = larg;
        return 1;
      }
      break;
    case 0x82:
      return (long)ctx->cert;
    case 0x83:
      return ctx->read_ahead;
    }
  }
  return 0;
}
