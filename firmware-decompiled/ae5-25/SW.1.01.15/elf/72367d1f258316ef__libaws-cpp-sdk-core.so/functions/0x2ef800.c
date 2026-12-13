// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
// 地址：0x2ef800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Array ** std::
         uninitialized_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  Array **ppAVar1;

  ppAVar1 = uninitialized_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                      (param_1,param_2,param_3);
  return ppAVar1;
}
