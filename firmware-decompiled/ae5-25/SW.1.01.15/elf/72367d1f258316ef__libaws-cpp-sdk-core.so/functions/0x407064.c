// 功能：读取系统环境的虚拟化厂商并忽略大小写与 "amazon ec2" 比较，判断是否运行在 EC2 Nitro。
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
