// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::iostream&>
// 地址：0x16cf94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

iostream * std::forward<std::iostream&>(type *param_1)

{
  iostream *piVar1;

  piVar1 = forward<std::iostream&>(param_1);
  return piVar1;
}
