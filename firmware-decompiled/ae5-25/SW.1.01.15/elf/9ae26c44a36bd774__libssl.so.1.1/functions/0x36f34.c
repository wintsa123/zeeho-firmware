// 功能：功能未能确认；可见对 OPENSSL_sk_num、CT_POLICY_EVAL_CTX_new 的调用。
// 名称：FUN_00036f34
// 地址：0x36f34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00036f34(SSL *param_1)

{
  int iVar1;
  undefined4 uVar2;
  SSL_SESSION *s;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  if (((((param_1[2].tlsext_ticket_expected == 0) ||
        (iVar5 = *(int *)(param_1[2].tlsext_ticket_expected + 0xdc),
        iVar5 == 0 || param_1[3].verify_result == 0)) || (param_1[3].wbio != (BIO *)0x0)) ||
      ((param_1[3].rbio == (BIO *)0x0 || (iVar1 = OPENSSL_sk_num(), iVar1 < 2)))) ||
     ((iVar1 = OPENSSL_sk_num(param_1->cert), 0 < iVar1 &&
      ((*(byte **)param_1->sid_ctx != (byte *)0x0 && (**(byte **)param_1->sid_ctx - 2 < 2)))))) {
    return 1;
  }
  iVar1 = CT_POLICY_EVAL_CTX_new();
  if (iVar1 == 0) {
    uVar4 = 0x41;
    uVar3 = 0x12ea;
    uVar2 = 0x50;
  }
  else {
    uVar2 = OPENSSL_sk_value(param_1[3].rbio,1);
    CT_POLICY_EVAL_CTX_set1_cert(iVar1,iVar5);
    CT_POLICY_EVAL_CTX_set1_issuer(iVar1,uVar2);
    CT_POLICY_EVAL_CTX_set_shared_CTLOG_STORE(iVar1,param_1[3].method[2].ssl_peek);
    s = SSL_get_session(param_1);
    SSL_SESSION_get_time(s);
    CT_POLICY_EVAL_CTX_set_time(iVar1);
    uVar2 = SSL_get0_peer_scts(param_1);
    iVar5 = SCT_LIST_validate(uVar2,iVar1);
    if (iVar5 < 0) {
      uVar3 = 0x1307;
      uVar4 = 0xd0;
    }
    else {
      iVar5 = (*(code *)param_1[3].verify_result)(iVar1,uVar2,param_1[3].ex_data.sk);
      if (0 < iVar5) {
        CT_POLICY_EVAL_CTX_free(iVar1);
        return iVar5;
      }
      uVar3 = 0x1310;
      uVar4 = 0xea;
    }
    uVar2 = 0x28;
  }
  FUN_00042048(param_1,uVar2,400,uVar4,"ssl/ssl_lib.c",uVar3);
  CT_POLICY_EVAL_CTX_free(iVar1);
  param_1[3].wbio = (BIO *)0x47;
  return 0;
}
