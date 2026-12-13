// 功能：通过过程链接表转发对 std::__destroy_ios_failure 的调用。
// 名称：__destroy_ios_failure
// 地址：0x41c96af8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__destroy_ios_failure(void *param_1)

{
  __destroy_ios_failure(param_1);
  return;
}
