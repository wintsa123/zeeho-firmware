// 功能：功能未能确认；可见对 aws_byte_cursor_eq_ignore_case 的调用。
// 名称：aws_http_header_name_eq
// 地址：0x44dc84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http_header_name_eq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = param_3;
  uStack_1c = param_4;
  local_18 = param_1;
  uStack_14 = param_2;
  uVar1 = aws_byte_cursor_eq_ignore_case(&local_18,&local_20);
  return uVar1;
}
