// 功能：错误返回辅助：以 param_1 指定的 AWS 错误码调用 aws_raise_error_private 记录错误，并固定返回 -1 作为失败结果
// 名称：FUN_00570704
// 地址：0x570704
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00570704(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
