// 功能：解析 STS Web Identity 配置字符串：若传入游标为空则按提供的名称从环境变量取值，否则从游标新建 aws_string，未配置时返回空。
// 名称：FUN_0041bd20
// 地址：0x41bd20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041bd20(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_c;

  local_20 = param_3;
  uStack_1c = param_4;
  local_18 = param_2;
  local_14 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_sts_web_identity.c"
                     ,0x3ae);
  }
  local_c = 0;
  if (param_3 == 0) {
    aws_get_environment_value(param_1,param_2,&local_c);
  }
  else {
    local_c = aws_string_new_from_cursor(param_1,&local_20);
  }
  return local_c;
}
