// 功能：调用 aws_s3_get_platform_info_for_current_environment 并返回其结果。
// 名称：aws_s3_get_current_platform_info
// 地址：0x405e10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_s3_get_current_platform_info(void)

{
  undefined4 uVar1;

  uVar1 = aws_s3_get_platform_info_for_current_environment(DAT_006893d4);
  return uVar1;
}
