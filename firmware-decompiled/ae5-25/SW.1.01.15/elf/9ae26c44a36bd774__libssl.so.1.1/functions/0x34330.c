// 功能：实现 SSL_ctrl：处理相关业务逻辑；调用 SSL_in_init、FUN_000428e4、FUN_00032e5c、FUN_000495a0，操作全局量 LAB_000344a8、LAB_0003448a，按多分支选择处理路径，读写参数对象字段。
// 名称：SSL_ctrl
// 地址：0x34330
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_ctrl(SSL *ssl,int cmd,long larg,void *parg)

{
  long lVar1;
  int iVar2;
  SSL_CTX *pSVar3;
  int iVar4;
  int *piVar5;
  SSL_METHOD *pSVar6;

  switch(cmd) {
  case 0x10:
    pSVar3 = (SSL_CTX *)0x1;
    ssl->expand = parg;
    break;
  default:
                    /* WARNING: Could not recover jumptable at 0x00034438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar1 = (**(code **)(ssl->type + 0x44))(ssl);
    return lVar1;
  case 0x21:
    pSVar3 = (SSL_CTX *)(ssl[3].server | larg);
    ssl[3].server = (int)pSVar3;
    break;
  case 0x28:
    pSVar3 = ssl[3].initial_ctx;
    break;
  case 0x29:
    pSVar3 = ssl[3].initial_ctx;
    ssl[3].initial_ctx = (SSL_CTX *)larg;
    break;
  case 0x32:
    pSVar3 = (SSL_CTX *)ssl[3].shutdown;
    break;
  case 0x33:
    if (-1 < larg) {
      iVar2 = ssl[3].shutdown;
      ssl[3].shutdown = larg;
      return iVar2;
    }
    goto LAB_000344a8;
  case 0x34:
    if (larg - 0x200U < 0x3e01) {
      ssl[3].init_msg = (void *)larg;
      if (ssl[3].init_buf <= (uint)larg) {
        return 1;
      }
LAB_0003448a:
      ssl[3].init_buf = (BUF_MEM *)larg;
      return 1;
    }
    goto LAB_000344a8;
  case 0x4c:
    pSVar3 = (SSL_CTX *)0x0;
    if (ssl->mac_flags != 0) {
      pSVar3 = *(SSL_CTX **)(ssl->mac_flags + 0x338);
    }
    break;
  case 0x4e:
    pSVar3 = (SSL_CTX *)(ssl[3].server & ~larg);
    ssl[3].server = (int)pSVar3;
    break;
  case 99:
    pSVar3 = (SSL_CTX *)(*(uint *)(ssl[2].error + 0x10) | larg);
    *(SSL_CTX **)(ssl[2].error + 0x10) = pSVar3;
    break;
  case 100:
    pSVar3 = (SSL_CTX *)(*(uint *)(ssl[2].error + 0x10) & ~larg);
    *(SSL_CTX **)(ssl[2].error + 0x10) = pSVar3;
    break;
  case 0x6e:
    if (parg == (void *)0x0) {
      pSVar3 = (SSL_CTX *)0x2;
    }
    else {
      iVar4 = ssl->mac_flags;
      iVar2 = *(int *)(iVar4 + 0x248);
      pSVar3 = (SSL_CTX *)0x0;
      if (iVar2 != 0) {
        *(int *)parg = iVar2;
        pSVar3 = *(SSL_CTX **)(iVar4 + 0x24c);
      }
    }
    break;
  case 0x7a:
    if (((ssl[2].tlsext_ticket_expected == 0) || (iVar2 = SSL_in_init(ssl), iVar2 != 0)) ||
       (iVar2 = FUN_000428e4(ssl), iVar2 != 0)) {
      pSVar3 = (SSL_CTX *)0xffffffff;
    }
    else {
      pSVar3 = (SSL_CTX *)(*(uint *)(ssl[2].tlsext_ticket_expected + 0x158) & 1);
    }
    break;
  case 0x7b:
    iVar2 = FUN_00032e5c(larg,ssl[3].quiet_shutdown);
    if (iVar2 == 0) {
      return 0;
    }
    pSVar6 = ssl[3].method;
    piVar5 = &ssl[3].new_session;
    goto LAB_0003455c;
  case 0x7c:
    iVar2 = FUN_00032e5c(ssl[3].new_session,larg);
    if (iVar2 == 0) {
      return 0;
    }
    pSVar6 = ssl[3].method;
    piVar5 = &ssl[3].quiet_shutdown;
LAB_0003455c:
    iVar2 = FUN_000495a0(*(undefined4 *)pSVar6->version,larg,piVar5);
    pSVar3 = (SSL_CTX *)(uint)(iVar2 != 0);
    break;
  case 0x7d:
    if ((uint)larg <= ssl[3].init_msg && larg != 0) goto LAB_0003448a;
    goto LAB_000344a8;
  case 0x7e:
    if (larg - 1U < 0x20) {
      ssl[3].init_num = larg;
      if (larg == 1) {
        return 1;
      }
      ssl[3].initial_ctx = (SSL_CTX *)0x1;
      return 1;
    }
LAB_000344a8:
    pSVar3 = (SSL_CTX *)0x0;
    break;
  case 0x82:
    pSVar3 = (SSL_CTX *)ssl[3].new_session;
    break;
  case 0x83:
    pSVar3 = (SSL_CTX *)ssl[3].quiet_shutdown;
  }
  return (long)pSVar3;
}
