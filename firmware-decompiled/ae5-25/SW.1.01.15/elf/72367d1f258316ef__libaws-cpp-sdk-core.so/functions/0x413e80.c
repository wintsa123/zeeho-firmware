// 功能：Cognito HTTP 响应回调：读取 HTTP 状态码并关闭消息，200 时记录重试成功并解析凭证，失败时计算重试类型、安排重试或回调错误。
// 名称：FUN_00413e80
// 地址：0x413e80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00413e80(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 local_38;
  int local_30;
  int *local_2c;
  char local_25;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;

  local_18 = *(int *)(*(int *)(param_3 + 4) + 0x10);
  local_30 = 0;
  local_14 = param_3;
  (**(code **)(*(int *)(local_18 + 8) + 0x1c))(param_1,&local_30);
  local_38 = param_2;
  if (local_30 != 200) {
    local_38 = 0x180b;
  }
  (**(code **)(*(int *)(local_18 + 8) + 0x20))(param_1);
  local_1c = (int *)aws_logger_get();
  if ((local_1c != (int *)0x0) && (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x1802), 4 < uVar1)
     ) {
    (**(code **)*local_1c)
              (local_1c,5,0x1802,
               "(id=%p): GetCredentialsForIdentity call completed with http status %d",
               *(undefined4 *)(local_14 + 4),local_30);
  }
  if (local_30 == 200) {
    aws_retry_token_record_success(*(undefined4 *)(local_14 + 0x2c));
    iVar2 = FUN_00413cc8(local_14);
    if (iVar2 == 0) {
      FUN_00413c6a(param_3,0);
      return;
    }
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x1802), 1 < uVar1)) {
      (**(code **)*local_20)
                (local_20,2,0x1802,
                 "(id=%p): Cognito credentials provider failed to parse GetCredentialsForIdentity response"
                 ,*(undefined4 *)(local_14 + 4));
    }
    local_38 = 0x180c;
  }
  (**(code **)(*(int *)(local_18 + 8) + 0x24))(*(undefined4 *)(local_14 + 0x10));
  local_24 = aws_credentials_provider_compute_retry_error_type(local_30,local_38);
  if ((local_30 == 0) || (local_24 != 3)) {
    local_25 = '\x01';
  }
  else {
    local_25 = '\0';
  }
  if (local_25 == '\x01') {
    iVar2 = aws_retry_strategy_schedule_retry
                      (*(undefined4 *)(local_14 + 0x2c),local_24,0x413ded,local_14);
    if (iVar2 != 0) {
      uVar3 = aws_last_error();
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x1802), 1 < uVar1)) {
        pcVar5 = *(code **)*local_2c;
        uVar6 = *(undefined4 *)(local_14 + 4);
        uVar4 = aws_error_str(uVar3);
        (*pcVar5)(local_2c,2,0x1802,
                  "(id=%p): Cognito credentials provider failed to schedule retry: %s",uVar6,uVar4);
      }
      FUN_00413c6a(param_3,uVar3);
    }
  }
  else {
    FUN_00413c6a(param_3,local_38);
  }
  return;
}
