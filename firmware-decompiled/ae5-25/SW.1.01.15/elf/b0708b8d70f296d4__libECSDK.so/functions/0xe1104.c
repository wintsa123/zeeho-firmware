// 功能：通过过程链接表转发对 std::__destroy_ios_failure 的调用。
// 名称：__destroy_ios_failure
// 地址：0xe1104
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__destroy_ios_failure(void *param_1)

{
  __destroy_ios_failure(param_1);
  return;
}
