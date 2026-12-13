// 功能：功能未能确认；可见对 aws_byte_buf_clean_up、aws_http_message_destroy 的调用。
// 名称：FUN_00415f78
// 地址：0x415f78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00415f78(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[4] != 0) {
      (**(code **)((*(undefined4 **)(param_1[1] + 0x10))[1] + 0xc))
                (**(undefined4 **)(param_1[1] + 0x10),param_1[4]);
    }
    aws_byte_buf_clean_up(param_1 + 6);
    if (param_1[5] != 0) {
      aws_http_message_destroy(param_1[5]);
    }
    aws_credentials_provider_release(param_1[1]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
