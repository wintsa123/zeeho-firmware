// 功能：凭据获取完成回调：无凭据时记录错误并置错误码 0x1802；若配置为 SigV4a 且凭据非匿名则从凭据派生 ECC 密钥对，否则保存并 acquire 凭据，随后进入签名流程；派生失败置错误码 0x1802。
// 名称：FUN_0041faa8
// 地址：0x41faa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041faa8(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int local_20;

  if (param_1 == 0) {
    local_20 = param_2;
    if (param_2 == 0) {
      local_20 = 3;
    }
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1803), 1 < uVar3)) {
      pcVar5 = *(code **)*piVar2;
      uVar6 = param_3[1];
      uVar4 = aws_error_debug_str(local_20);
      (*pcVar5)(piVar2,2,0x1803,
                "(id=%p) Credentials Provider failed to source credentials with error %d(%s)",uVar6,
                local_20,uVar4);
    }
    param_3[0x37] = 0x1802;
  }
  else if ((param_3[5] == 1) && (cVar1 = aws_credentials_is_anonymous(param_1), cVar1 != '\x01')) {
    uVar4 = aws_credentials_new_ecc_from_aws_credentials(*param_3,param_1);
    param_3[0x2b] = uVar4;
    if (param_3[0x2b] == 0) {
      param_3[0x37] = 0x1802;
    }
  }
  else {
    param_3[0x2b] = param_1;
    aws_credentials_acquire(param_1);
  }
  FUN_0041f812(param_3);
  return;
}
