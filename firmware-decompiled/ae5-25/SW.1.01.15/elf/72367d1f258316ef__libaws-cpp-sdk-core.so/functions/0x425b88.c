// 功能：功能未能确认；可见对 aws_http_connection_manager_system_vtable_is_valid、aws_fatal_assert 的调用。
// 名称：aws_http_connection_manager_set_system_vtable
// 地址：0x425b88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_connection_manager_set_system_vtable(int param_1,undefined4 param_2)

{
  char cVar1;

  cVar1 = aws_http_connection_manager_system_vtable_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_http_connection_manager_system_vtable_is_valid(system_vtable)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x166);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
