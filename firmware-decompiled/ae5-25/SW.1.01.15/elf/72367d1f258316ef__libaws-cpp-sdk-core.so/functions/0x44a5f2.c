// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_from_buf 的调用。
// 名称：aws_http_proxy_options_init_from_config
// 地址：0x44a5f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_proxy_options_init_from_config(undefined4 *param_1,int param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  undefined4 *local_14;

  local_18 = param_2;
  local_14 = param_1;
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options && config",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x5ec);
  }
  *param_1 = *(undefined4 *)(param_2 + 4);
  aws_byte_cursor_from_buf(&local_20,param_2 + 8);
  param_1[1] = local_20;
  param_1[2] = uStack_1c;
  local_14[3] = *(undefined4 *)(local_18 + 0x18);
  local_14[4] = *(undefined4 *)(local_18 + 0x1c);
  local_14[5] = *(undefined4 *)(local_18 + 0x20);
  return;
}
