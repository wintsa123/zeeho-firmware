// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::tuple<>>
// 地址：0x16a80c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tuple * std::forward<std::tuple<>>(type *param_1)

{
  tuple *ptVar1;

  ptVar1 = forward<std::tuple<>>(param_1);
  return ptVar1;
}
