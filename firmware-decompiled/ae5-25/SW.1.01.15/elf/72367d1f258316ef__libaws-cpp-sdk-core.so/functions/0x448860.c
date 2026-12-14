// 功能：完成代理连接建立回调通知：断言代理连接非空，若存在 +0x80 回调则以最终连接和错误参数调用后清空，若存在 +0x88 回调则以代理连接对应通道、错误参数和上下文调用后清空
// 名称：FUN_00448860
// 地址：0x448860
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00448860(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("proxy_ud->proxy_connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x148);
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("proxy_ud->final_connection",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                       ,0x14b);
    }
    (**(code **)(param_1 + 0x80))
              (*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    uVar1 = aws_http_connection_get_channel(*(undefined4 *)(param_1 + 0x10));
    (**(code **)(param_1 + 0x88))
              (*(undefined4 *)(param_1 + 0x34),param_2,uVar1,*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}
