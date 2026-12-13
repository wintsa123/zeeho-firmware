// 功能：功能未能确认；可见对 aws_string_destroy、aws_string_new_from_cursor 的调用。
// 名称：aws_tls_connection_options_set_server_name
// 地址：0x46ee26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_tls_connection_options_set_server_name(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) != 0) {
    aws_string_destroy(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  uVar1 = aws_string_new_from_cursor(param_2,param_3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
