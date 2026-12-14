// 功能：通过 vtable 调用凭证提供者的 get_credentials 获取凭证，断言该槽非空。
// 名称：aws_credentials_provider_get_credentials
// 地址：0x411038
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_credentials_provider_get_credentials(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("provider->vtable->get_credentials",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials.c"
                     ,0x1b0);
  }
  uVar1 = (**(code **)*param_1)(param_1,param_2,param_3);
  return uVar1;
}
