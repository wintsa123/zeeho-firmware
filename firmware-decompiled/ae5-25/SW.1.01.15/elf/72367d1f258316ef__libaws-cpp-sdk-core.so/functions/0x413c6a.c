// 功能：Cognito 请求结束回调：调用用户回调（成功传凭证，空凭证映射错误码 0x1816），随后销毁请求上下文。
// 名称：FUN_00413c6a
// 地址：0x413c6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00413c6a(int param_1,int param_2)

{
  int local_10;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_cognito.c"
                     ,0x8c);
  }
  local_10 = param_2;
  if ((*(int *)(param_1 + 0x30) == 0) && (param_2 == 0)) {
    local_10 = 0x1816;
  }
  (**(code **)(param_1 + 8))
            (*(undefined4 *)(param_1 + 0x30),local_10,*(undefined4 *)(param_1 + 0xc));
  FUN_00413bbe(param_1);
  return;
}
