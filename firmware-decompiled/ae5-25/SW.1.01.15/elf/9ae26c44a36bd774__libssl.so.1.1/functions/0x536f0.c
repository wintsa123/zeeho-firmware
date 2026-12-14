// 功能：实现 SSL_set_srp_server_param_pw：设置、写入或发送数据；调用 SRP_get_default_gN、BN_dup、BN_clear_free、SRP_create_verifier_BN，根据条件分支处理，读写参数对象字段。
// 名称：SSL_set_srp_server_param_pw
// 地址：0x536f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
SSL_set_srp_server_param_pw(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  BIGNUM *pBVar2;
  undefined4 uVar3;

  iVar1 = SRP_get_default_gN(param_4);
  if (iVar1 != 0) {
    pBVar2 = BN_dup(*(BIGNUM **)(iVar1 + 8));
    *(BIGNUM **)(param_1 + 0x608) = pBVar2;
    pBVar2 = BN_dup(*(BIGNUM **)(iVar1 + 4));
    *(BIGNUM **)(param_1 + 0x60c) = pBVar2;
    BN_clear_free(*(BIGNUM **)(param_1 + 0x624));
    *(undefined4 *)(param_1 + 0x624) = 0;
    BN_clear_free(*(BIGNUM **)(param_1 + 0x610));
    uVar3 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(param_1 + 0x610) = 0;
    iVar1 = SRP_create_verifier_BN
                      (param_2,param_3,param_1 + 0x610,param_1 + 0x624,*(undefined4 *)(iVar1 + 8),
                       uVar3);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0xffffffff;
}
