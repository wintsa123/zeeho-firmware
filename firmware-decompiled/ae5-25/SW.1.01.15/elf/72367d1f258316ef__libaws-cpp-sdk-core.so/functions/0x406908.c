// 功能：功能未能确认；可见对 aws_ref_count_acquire 的调用。
// 名称：aws_s3_platform_info_loader_acquire
// 地址：0x406908
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_s3_platform_info_loader_acquire(int param_1)

{
  aws_ref_count_acquire(param_1 + 4);
  return param_1;
}
