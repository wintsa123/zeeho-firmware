// 功能：功能未能确认；可见对 aws_ref_count_release 的调用。
// 名称：FUN_00456866
// 地址：0x456866
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00456866(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1 + 0x19c);
  }
  return;
}
