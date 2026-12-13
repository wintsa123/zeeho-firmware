// 功能：功能未能确认；可见对 aws_byte_cursor_left_trim_pred 的调用。
// 名称：FUN_00549f02
// 地址：0x549f02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00549f02(undefined4 param_1)

{
  int local_10 [2];

  aws_byte_cursor_left_trim_pred(local_10,param_1,0x549db9);
  return local_10[0] == 0;
}
