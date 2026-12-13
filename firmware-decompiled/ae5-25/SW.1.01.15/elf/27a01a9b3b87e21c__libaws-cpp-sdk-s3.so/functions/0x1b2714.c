// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&&>
// 地址：0x1b2714
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

duration * std::forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&&>(type *param_1)

{
  duration *pdVar1;

  pdVar1 = forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&&>(param_1);
  return pdVar1;
}
