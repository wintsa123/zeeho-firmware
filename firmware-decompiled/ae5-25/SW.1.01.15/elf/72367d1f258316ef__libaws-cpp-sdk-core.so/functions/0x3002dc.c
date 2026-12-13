// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::Array<unsigned_char>const&>
// 地址：0x3002dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Array * std::forward<Aws::Utils::Array<unsigned_char>const&>(type *param_1)

{
  Array *pAVar1;

  pAVar1 = forward<Aws::Utils::Array<unsigned_char>const&>(param_1);
  return pAVar1;
}
