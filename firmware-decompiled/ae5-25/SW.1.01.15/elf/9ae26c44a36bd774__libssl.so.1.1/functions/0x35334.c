// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_add_session、SSL_SESSION_up_ref、SSL_SESSION_free、time、SSL_CTX_flush_sessions，操作全局量 LAB_000353e2、LAB_00035382，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035334
// 地址：0x35334
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00035334(int param_1,uint param_2)

{
  SSL_CTX *pSVar1;
  time_t tm;
  SSL_SESSION *c;
  int iVar2;
  int *piVar3;
  uint uVar4;

  c = *(SSL_SESSION **)(param_1 + 0x474);
  if (*(int *)(c->sid_ctx + 0x1c) == 0) {
    return;
  }
  if (((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(c->krb5_client_princ + 0x1c) == 0)) &&
     (*(int *)(param_1 + 0x4ac) << 0x1f < 0)) {
    return;
  }
  pSVar1 = *(SSL_CTX **)(param_1 + 0x5c8);
  uVar4 = pSVar1->session_timeout;
  if ((uVar4 & param_2) == 0) goto LAB_000353e2;
  if (*(int *)(param_1 + 0x8c) == 0) {
    if (-1 < (int)(uVar4 << 0x16)) {
      if (-1 < *(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c) {
        iVar2 = **(int **)(param_1 + 4);
LAB_00035382:
        if ((((*(int *)(param_1 + 0x1c) != 0 && (0x303 < iVar2 && iVar2 != 0x10000)) &&
             ((*(int *)(param_1 + 0xf38) == 0 || (*(int *)(param_1 + 0x4e8) << 7 < 0)))) &&
            (pSVar1->get_session_cb == (_func_3231 *)0x0)) &&
           (-1 < *(int *)(param_1 + 0x4e8) << 0x11)) goto LAB_000353c6;
      }
      SSL_CTX_add_session(pSVar1,c);
      pSVar1 = *(SSL_CTX **)(param_1 + 0x5c8);
    }
  }
  else {
    if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
       (iVar2 = **(int **)(param_1 + 4), iVar2 < 0x304 || iVar2 == 0x10000)) goto LAB_000353e2;
    if ((uVar4 & 0x200) == 0) goto LAB_00035382;
  }
LAB_000353c6:
  if (pSVar1->remove_session_cb != (_func_3230 *)0x0) {
    SSL_SESSION_up_ref(*(undefined4 *)(param_1 + 0x474));
    iVar2 = (**(code **)(*(int *)(param_1 + 0x5c8) + 0x2c))
                      (param_1,*(undefined4 *)(param_1 + 0x474));
    if (iVar2 == 0) {
      SSL_SESSION_free(*(SSL_SESSION **)(param_1 + 0x474));
    }
  }
LAB_000353e2:
  if (((uint)((uVar4 & param_2) == param_2) & (uVar4 ^ 0x80) >> 7) != 0) {
    pSVar1 = *(SSL_CTX **)(param_1 + 0x5c8);
    if ((int)(param_2 << 0x1f) < 0) {
      piVar3 = &(pSVar1->stats).sess_accept;
    }
    else {
      piVar3 = &(pSVar1->stats).sess_miss;
    }
    if ((*piVar3 & 0xffU) == 0xff) {
      tm = time((time_t *)0x0);
      SSL_CTX_flush_sessions(pSVar1,tm);
      return;
    }
  }
  return;
}
