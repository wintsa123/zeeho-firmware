// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<bool*>
// 地址：0x167b60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ** std::forward<bool*>(type *param_1)

{
  bool **ppbVar1;

  ppbVar1 = forward<bool*>(param_1);
  return ppbVar1;
}
