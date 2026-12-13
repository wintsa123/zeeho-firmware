// 功能：功能未能确认；可见对 aws_byte_buf_clean_up、aws_tls_connection_options_clean_up 的调用。
// 名称：FUN_0041d2f0
// 地址：0x41d2f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041d2f0(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    aws_byte_buf_clean_up(puVar1 + 2);
    aws_byte_buf_clean_up(puVar1 + 6);
    aws_byte_buf_clean_up(puVar1 + 10);
    aws_tls_connection_options_clean_up(puVar1 + 0xe);
    (**(code **)(puVar1[1] + 4))(*puVar1);
  }
  return;
}
