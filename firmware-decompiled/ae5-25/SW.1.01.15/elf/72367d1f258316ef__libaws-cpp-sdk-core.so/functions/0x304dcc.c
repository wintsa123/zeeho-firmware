// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
// 地址：0x304dcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Array ** std::
         __uninitialized_copy_a<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
                   (Array **param_1,Array **param_2,Array **param_3,allocator *param_4)

{
  Array **ppAVar1;

  ppAVar1 = __uninitialized_copy_a<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
                      (param_1,param_2,param_3,param_4);
  return ppAVar1;
}
