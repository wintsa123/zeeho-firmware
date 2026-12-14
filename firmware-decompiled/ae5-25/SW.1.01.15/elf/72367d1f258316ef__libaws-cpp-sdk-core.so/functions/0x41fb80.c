// 功能：发起 AWS 请求签名：断言 base_config 且签名算法为 1，创建签名状态；若为 SigV4a 且凭据无 ECC 密钥对则派生密钥对，凭据为空时通过提供者异步获取（回调 0x41faa9），否则直接执行签名；失败销毁状态返回 -1。
// 名称：aws_sign_request_aws
// 地址：0x41fb80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_sign_request_aws
          (undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("base_config",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/signing.c"
                     ,0x86);
  }
  if (*param_3 != 1) {
    uVar2 = FUN_0041f7d8(0x1801);
    return uVar2;
  }
  iVar3 = aws_signing_state_new(param_1,param_3,param_2,param_4,param_5);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  if ((((*(int *)(iVar3 + 0x14) == 1) && (*(int *)(iVar3 + 0xac) != 0)) &&
      (cVar1 = aws_credentials_is_anonymous(*(undefined4 *)(iVar3 + 0xac)), cVar1 != '\x01')) &&
     (iVar4 = aws_credentials_get_ecc_key_pair(*(undefined4 *)(iVar3 + 0xac)), iVar4 == 0)) {
    uVar2 = aws_credentials_new_ecc_from_aws_credentials(param_1,*(undefined4 *)(iVar3 + 0xac));
    aws_credentials_release(*(undefined4 *)(iVar3 + 0xac));
    *(undefined4 *)(iVar3 + 0xac) = uVar2;
    if (*(int *)(iVar3 + 0xac) != 0) goto LAB_0041fc46;
LAB_0041fc86:
    aws_signing_state_destroy(iVar3);
    uVar2 = 0xffffffff;
  }
  else {
LAB_0041fc46:
    if (*(int *)(iVar3 + 0xac) == 0) {
      iVar4 = aws_credentials_provider_get_credentials(*(undefined4 *)(iVar3 + 0xb0),0x41faa9,iVar3)
      ;
      if (iVar4 != 0) goto LAB_0041fc86;
    }
    else {
      FUN_0041f812(iVar3);
    }
    uVar2 = 0;
  }
  return uVar2;
}
