// 功能：功能未能确认；可见对 aws_system_environment_get_virtualization_vendor、aws_byte_cursor_eq_c_str_ignore_case 的调用。
// 名称：aws_s3_is_running_on_ec2_nitro
// 地址：0x407064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_s3_is_running_on_ec2_nitro(int param_1)

{
  int iVar1;
  undefined1 auStack_10 [8];

  aws_system_environment_get_virtualization_vendor(auStack_10,*(undefined4 *)(param_1 + 0x58));
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_10,"amazon ec2");
  return iVar1 != 0;
}
