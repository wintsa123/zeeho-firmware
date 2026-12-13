// 功能：功能未能确认；可见对 aws_byte_buf_clean_up、aws_byte_buf_clean_up_secure 的调用。
// 名称：FUN_00547038
// 地址：0x547038
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00547038(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_byte_buf_clean_up(param_1 + 7);
    aws_byte_buf_clean_up(param_1 + 0xb);
    aws_byte_buf_clean_up_secure(param_1 + 0xf);
    if (*(int *)(param_1[0x14] + 0x54) != 0) {
      EC_KEY_free(*(EC_KEY **)(param_1[0x14] + 0x54));
    }
    aws_mem_release(*param_1,param_1);
  }
  return;
}
