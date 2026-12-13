// 功能：功能未能确认；可见对 aws_byte_cursor_trim_pred 的调用。
// 名称：aws_trim_padded_sigv4a_signature
// 地址：0x4107e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_trim_padded_sigv4a_signature(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = param_2;
  uStack_10 = param_3;
  local_c = param_1;
  aws_byte_cursor_trim_pred(param_1,&local_14,&LAB_004107c0_1);
  return local_c;
}
