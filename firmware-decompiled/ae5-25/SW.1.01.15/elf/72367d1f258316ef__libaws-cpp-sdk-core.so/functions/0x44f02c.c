// 功能：获取请求方法：HTTP/1.1 从内部字符串返回游标，HTTP/2 读取 :method 伪首部；未设置返回 0x80e，协议未知返回 0x25
// 名称：aws_http_message_get_request_method
// 地址：0x44f02c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_message_get_request_method(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 *local_20;
  int local_1c;
  undefined4 local_14;

  local_20 = param_2;
  local_1c = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("request_message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x28f);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_method",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x290);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("request_message->request_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x291);
  }
  local_14 = 0x80e;
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x10) == 2) {
      if (**(int **)(param_1 + 0x1c) != 0) {
        aws_byte_cursor_from_string(&local_28,**(undefined4 **)(param_1 + 0x1c));
        *param_2 = local_28;
        param_2[1] = uStack_24;
        return 0;
      }
    }
    else {
      if (*(int *)(param_1 + 0x10) == 3) {
        uVar1 = aws_http2_headers_get_request_method(*(undefined4 *)(param_1 + 4),param_2);
        return uVar1;
      }
      local_14 = 0x25;
    }
  }
  memset(param_2,0,8);
  uVar1 = FUN_0044cc3c(local_14);
  return uVar1;
}
