// 功能：功能未能确认；可见对 aws_ref_count_acquire 的调用。
// 名称：aws_server_bootstrap_acquire
// 地址：0x456678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_server_bootstrap_acquire(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 0xc);
  }
  return param_1;
}
