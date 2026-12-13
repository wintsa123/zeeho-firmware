// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
// 地址：0x304d90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Array ** std::__uninitialized_copy<true>::
         __uninit_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  Array **ppAVar1;

  ppAVar1 = __uninit_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                      (param_1,param_2,param_3);
  return ppAVar1;
}
