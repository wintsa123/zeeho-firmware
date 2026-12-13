// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>&>
// 地址：0x2f9a60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>&>
                 (vector *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>&>
                     (param_1);
  return ptVar1;
}
