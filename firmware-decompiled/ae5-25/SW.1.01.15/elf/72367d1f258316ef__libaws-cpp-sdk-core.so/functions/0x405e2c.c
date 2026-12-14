// 功能：读取当前平台 EC2 实例类型（legacy 接口）：转调 aws_s3_get_current_platform_ec2_intance_type / aws_s3_get_ec2_instance_type，返回底层结果。
// 名称：aws_s3_get_current_platform_ec2_intance_type
// 地址：0x405e2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_s3_get_current_platform_ec2_intance_type(undefined4 param_1,undefined1 param_2)

{
  aws_s3_get_ec2_instance_type(param_1,DAT_006893d4,param_2);
  return param_1;
}
