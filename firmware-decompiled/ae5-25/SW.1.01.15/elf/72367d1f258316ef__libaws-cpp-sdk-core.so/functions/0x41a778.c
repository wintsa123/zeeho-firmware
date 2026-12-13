// 功能：功能未能确认；可见对 aws_byte_buf_clean_up、aws_string_destroy 的调用。
// 名称：FUN_0041a778
// 地址：0x41a778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041a778(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[4] != 0) {
      (**(code **)((*(undefined4 **)(param_1[1] + 0x10))[1] + 0xc))
                (**(undefined4 **)(param_1[1] + 0x10),param_1[4]);
    }
    FUN_0041a6f0(param_1);
    aws_byte_buf_clean_up(param_1 + 6);
    aws_string_destroy(param_1[10]);
    aws_string_destroy_secure(param_1[0xb]);
    aws_string_destroy_secure(param_1[0xc]);
    aws_byte_buf_clean_up(param_1 + 0x10);
    aws_credentials_provider_release(param_1[1]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
