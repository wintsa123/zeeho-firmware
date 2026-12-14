// 功能：从客户端连接选项创建代理配置：断言连接选项和代理选项非空，按是否启用 TLS 解析代理连接类型，再调用 0x44a178 构建配置
// 名称：aws_http_proxy_config_new_from_connection_options
// 地址：0x44a2d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_proxy_config_new_from_connection_options(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x581);
  }
  if (*(int *)(param_2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->proxy_options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x582);
  }
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  uVar1 = FUN_00449bc8(**(undefined4 **)(param_2 + 0x20),*(int *)(param_2 + 0x1c) != 0);
  uVar1 = FUN_0044a178(param_1,uVar2,uVar1);
  return uVar1;
}
