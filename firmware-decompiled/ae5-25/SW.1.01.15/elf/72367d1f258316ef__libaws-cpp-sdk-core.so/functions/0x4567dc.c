// 功能：功能未能确认；可见对 aws_ref_count_acquire 的调用。
// 名称：FUN_004567dc
// 地址：0x4567dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004567dc(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 0x19c);
  }
  return param_1;
}
