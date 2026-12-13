// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf 的调用。
// 名称：aws_ecc_key_pair_get_private_key
// 地址：0x545508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_ecc_key_pair_get_private_key(int param_1,undefined4 *param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  int local_14;

  local_18 = param_2;
  local_14 = param_1;
  aws_byte_cursor_from_buf(&local_20,param_1 + 0x3c);
  *param_2 = local_20;
  param_2[1] = uStack_1c;
  return;
}
