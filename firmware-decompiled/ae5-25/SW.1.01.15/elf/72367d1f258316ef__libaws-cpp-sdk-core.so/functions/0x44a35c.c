// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_http_proxy_config_new_from_manager_options
// 地址：0x44a35c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_proxy_config_new_from_manager_options(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x58d);
  }
  if (*(int *)(param_2 + 0x34) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->proxy_options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x58e);
  }
  uVar2 = *(undefined4 *)(param_2 + 0x34);
  uVar1 = FUN_00449bc8(**(undefined4 **)(param_2 + 0x34),*(int *)(param_2 + 0xc) != 0);
  uVar1 = FUN_0044a178(param_1,uVar2,uVar1);
  return uVar1;
}
